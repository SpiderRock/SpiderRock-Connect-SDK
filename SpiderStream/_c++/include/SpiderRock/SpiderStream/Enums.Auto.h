#pragma once

#include "stdafx.h"

namespace SpiderRock
{
    namespace SpiderStream
    {
        typedef uint8_t Enum;
        typedef uint8_t Flag;
        typedef uint16_t Enum16;
        typedef uint16_t Flag16;

        enum class AdjConvention : Enum
        {
            None=0,
            Original=1,
            OSI=2,
            SpcOnly=3,
            OSIAlt=4
        };

        enum class AssetType : Enum
        {
            None=0,
            EQT=1,
            IDX=2,
            BND=3,
            CUR=4,
            COM=5,
            FUT=6,
            SYN=7,
            WAR=8,
            FLX=9,
            MUT=10,
            SPD=11,
            MM=12,
            MF=13,
            COIN=14,
            TOKEN=15,
            ANY=16,
            RATE=17,
            CRDT=18,
            GCR=19,
            SWAP=20,
            ENT=21,
            MBS=22,
            SET=23,
            LOAN=24
        };

        enum class AuctionEvent : Enum
        {
            None=0,
            Start=1,
            Update=2,
            End=3
        };

        enum class AuctionLimitType : Enum
        {
            None=0,
            Market=1,
            Limit=2
        };

        enum class AuctionReason : Enum
        {
            None=0,
            Open=1,
            Market=2,
            Halt=3,
            Closing=4,
            RegulatoryImbalance=5
        };

        enum class AuctionStatus : Enum
        {
            None=0,
            WillRunOpenAndClose=1,
            WillRunInterest=2,
            WillNotRunImbalance=3,
            WillNotRunClsAuction=4
        };

        enum class AuctionType : Enum
        {
            None=0,
            Exposure=1,
            Improvement=2,
            Facilitation=3,
            Solicitation=4,
            Opening=5,
            Closing=6,
            RFQ=7,
            Block=8,
            Flash=9,
            BlockDAC=10,
            BlockPOC=11,
            BlockPCV=12
        };

        enum class BbgYrCode : Enum
        {
            None=0,
            OneDigit=1,
            TwoDigit=2,
            FourDigit=3,
            OneDigitWeekly=4,
            TwoDigitWeekly=5,
            FourDigitWeekly=6,
            OneDigitDec=7,
            TwoDigitDec=8,
            FourDigitDec=9,
            OneDigitWeeklyDec=10,
            TwoDigitWeeklyDec=11,
            FourDigitWeeklyDec=12
        };

        enum class BuySell : Enum
        {
            None=0,
            Buy=1,
            Sell=2
        };

        enum class CalcModelType : Enum
        {
            None=0,
            LogNormal=1,
            Normal=2
        };

        enum class CalcSource : Enum
        {
            None=0,
            Tick=1,
            Loop=2
        };

        enum class CallPut : Enum
        {
            Call=0,
            Put=1,
            Pair=2
        };

        enum class ClsMarkState : Enum
        {
            None=0,
            Preview=1,
            Final=2
        };

        enum class ContentKeyType : Enum
        {
            None=0,
            SpreadId=1,
            ContractType=2,
            Calendar=3
        };

        enum class ContractUnit : Enum
        {
            None=0,
            AUD=1,
            BBL=2,
            BDFT=3,
            BRL=4,
            BU=5,
            CAD=6,
            CHF=7,
            CTRCT=8,
            CUR=36,
            CWT=9,
            CZK=10,
            EUR=11,
            GAL=12,
            GBP=13,
            HUF=14,
            ILS=15,
            IPNT=16,
            JPY=17,
            KRW=18,
            LBS=19,
            MMBTU=20,
            MWH=21,
            MXN=35,
            MYR=22,
            NOK=23,
            NZD=24,
            PLN=25,
            RMB=26,
            RUR=27,
            SEK=28,
            TON=29,
            TRY=31,
            TRYOZ=32,
            USD=33,
            ZAR=34,
            INR=37,
            MTONS=38
        };

        enum class Currency : Enum
        {
            None=0,
            AUD=1,
            BRL=2,
            CAD=3,
            CHF=4,
            CNH=5,
            CNY=6,
            EUR=7,
            GBP=8,
            JPY=9,
            KRW=10,
            MXN=11,
            MYR=12,
            NOK=13,
            NZD=14,
            SEK=15,
            TRY=16,
            USD=17,
            USDCents=18,
            CZK=19,
            ZAR=20,
            HUF=21,
            USX=22,
            GBX=23,
            DKK=24,
            GEL=25,
            HKD=26,
            INR=27,
            SGD=28,
            TWD=29,
            ILS=30,
            PLN=31,
            THB=32,
            IDR=33,
            PHP=34,
            SAR=35,
            AED=36,
            CLP=37,
            COP=38
        };

        enum class DDivSource : Enum
        {
            None=0,
            Announced=1,
            Forecast=2
        };

        enum class DataType : Enum
        {
            None=0,
            OpraAscii=1,
            OpraFast=2,
            Cqs=3,
            Cts=4,
            Uqdf=5,
            Utdf=6,
            ISEBin=7,
            CBOESpread=8,
            CFE=9,
            CBOEIdx=10,
            CME=11,
            OpraBin=12,
            RussellTick=13,
            NasdaqImbal=14,
            ICE=15,
            CMEBin=16,
            NyseArca=17,
            OTC=18,
            UTP=19,
            CTAB=20,
            NasdaqMFDS=21,
            IseCombo=22,
            PhlxOrders=23,
            C2Auctions=24,
            EdgxAuctions=25,
            MiaxAuctions=26,
            MiaxCToM=27,
            BxAuctions=28,
            BxTop=29,
            TDDS=30,
            MIAXProduct=31,
            C1OptOpen=32,
            C1Auctions=33,
            C1Orders=34,
            AmexComplex=35,
            ArcaComplex=36,
            EmldAuctions=37,
            PillarEquityBBO=38,
            CBOEEqt=39
        };

        enum class ExchOrderStatus : Enum
        {
            None=0,
            Open=1,
            Cancelled=2,
            Filled=3,
            Retry=4
        };

        enum class ExchOrderType : Enum
        {
            None=0,
            Market=1,
            Limit=2,
            Auction=3
        };

        enum class ExchPrtType : Enum
        {
            None=0
        };

        enum class ExecQualifier : Enum
        {
            None=0,
            AllOrNone=1
        };

        enum class ExerciseTime : Enum
        {
            None=0,
            PM=1,
            AM=2
        };

        enum class ExerciseType : Enum
        {
            None=0,
            American=1,
            European=2,
            Asian=3,
            Cliquet=4
        };

        enum class ExpirationMap : Enum
        {
            None=0,
            ExactMatch=1,
            UnderlierMap=2
        };

        enum class FirmType : Enum
        {
            None=0,
            Customer=1,
            Firm=2,
            MarketMaker=3,
            ProCustomer=4,
            BrokerDealer=5,
            AwayMM=6,
            FirmJBO=7,
            BrkrDlrCust=8
        };

        enum class FutExch : Enum
        {
            None=0,
            CFE=1,
            CME=2,
            CBOT=3,
            COMEX=4,
            NYMEX=5,
            ICE=6,
            EUREX=7,
            NXAM=9,
            NXBR=10,
            NXLS=11,
            NXML=12,
            NXOS=13,
            NXP=14,
            ICEFEC=15,
            ICEFEF=16,
            TMX=17
        };

        enum class IdxDataSource : Enum
        {
            None=0,
            SpiderRock=1,
            OPRA=2,
            SIP=3,
            CBOE=4,
            CME=5,
            MIAX=6
        };

        enum class IdxSrc : Enum
        {
            Unknown=0,
            Indication=1,
            Quote=2
        };

        enum class ImbalanceSide : Enum
        {
            None=0,
            Buy=1,
            Sell=2,
            NoImbalance=3,
            InsufOrdsToCalc=4
        };

        enum class ImpliedQuoteError : Enum
        {
            None=0,
            InvalidUPrc=1,
            InvalidSVol=2,
            PricingError=3
        };

        enum class MLinkStreamState : Enum
        {
            None=0,
            Begin=1,
            Active=2,
            Complete=3,
            Replaced=4,
            Terminated=5,
            Gap=6
        };

        enum class MarkSource : Enum
        {
            None=0,
            NbboMid=1,
            SRVol=2,
            LoBound=3,
            HiBound=4,
            Other=5
        };

        enum class MarketFeedOperationalState : Enum
        {
            None=0,
            Startup=1,
            Up=2,
            Flapping=3,
            Down=4
        };

        enum class MarketFeedSequenceState : Enum
        {
            None=0,
            Startup=1,
            Flowing=2,
            Gapping=3
        };

        enum class MarketQualifier : Enum
        {
            None=0,
            NA=1,
            Opening=2,
            Implied=3
        };

        enum class MarketStatus : Enum
        {
            None=0,
            PreOpen=1,
            PreCross=2,
            Cross=3,
            Open=4,
            Closed=5,
            Halted=6,
            AfterHours=7
        };

        enum class MoneynessType : Enum
        {
            None=0,
            PctStd=1,
            LogStd=2,
            NormStd=3
        };

        enum class Multihedge : Enum
        {
            None=0,
            Simple=1,
            Complex=2,
            AllCash=3,
            Binary=4,
            Fragment=5
        };

        enum class NoticeShape : Enum
        {
            None=0,
            Single=1,
            MLeg=2
        };

        enum class OTCPrimaryMarket : Enum
        {
            None=0,
            OTCLink=1,
            OTCBB=2,
            OTCLinkBB=3,
            GreyMarket=4,
            OTCBonds=5
        };

        enum class OTCTier : Enum
        {
            None=0,
            OtcNoTier=1,
            OTCQXUSPrem=2,
            OTCQXUS=3,
            OTCQXIntPrem=4,
            OTCQXInt=5,
            OTCQB=6,
            OTCBBOnly=7,
            PinkCurr=8,
            PinkLim=9,
            PinkNoInfo=10,
            Grey=11,
            Expert=12,
            OTCBonds=13
        };

        enum class OptExch : Enum
        {
            None=0,
            AMEX=1,
            BOX=2,
            CBOE=3,
            ISE=4,
            NYSE=5,
            PHLX=6,
            NSDQ=7,
            BATS=8,
            C2=9,
            NQBX=10,
            MIAX=11,
            GMNI=12,
            CME=13,
            CBOT=14,
            NYMEX=15,
            COMEX=16,
            ICE=17,
            EDGO=18,
            MCRY=19,
            MPRL=20,
            SDRK=21,
            DQTE=22,
            EMLD=23,
            CFE=24,
            MEMX=25,
            SPHR=26,
            EUREX=27,
            NXAM=29,
            NXBR=30,
            NXLS=31,
            NXML=32,
            NXOS=33,
            NXP=34,
            ICEFEC=35,
            SRC=36,
            ICEFEF=37,
            TMX=38,
            MXTO=39,
            IEXO=40
        };

        enum class OptMktType : Flag
        {
            None=0,
            Rotation=1,
            TradingHalted=2,
            CustInterest=4,
            QuoteNotFirm=8,
            Indicative=16,
            AutoEligible=32,
            Regular=64
        };
        inline OptMktType operator|(OptMktType a, OptMktType b)
        {
            return static_cast<OptMktType>(static_cast<int>(a) | static_cast<int>(b));
        }

        enum class OptPriceInc : Enum
        {
            None=0,
            PartPenny=1,
            PartNickle=2,
            FullPenny=3
        };

        enum class OptionType : Enum
        {
            None=0,
            Equity=1,
            Index=2,
            Future=3,
            Binary=4,
            Warrant=5,
            Flex=6,
            MapError=99
        };

        enum class PositionType : Enum
        {
            None=0,
            Opening=1,
            Closing=2,
            Auto=3
        };

        enum class PriceFormat : Enum
        {
            None=0,
            N0=1,
            N1=2,
            N2=3,
            N3=4,
            N4=5,
            N5=6,
            N6=7,
            N7=8,
            F4=9,
            F8=10,
            Q8=11,
            F16=12,
            F32=13,
            H32=14,
            Q32=15,
            F64=16,
            H64=17,
            FullPenny=18,
            PartPenny=19,
            PartNickle=20,
            V1=21,
            V2=22,
            V3=23,
            V4=24,
            V5=25,
            V6=26,
            V7=27,
            V8=28,
            V9=29,
            V10=30,
            V11=31,
            V12=32,
            V13=33,
            V14=34,
            V15=35,
            V16=36,
            A0=37,
            A1=38,
            A2=39,
            A3=40,
            A4=41,
            A5=42,
            A6=43,
            A7=44,
            E32=45,
            EU2A=46,
            EU2B=47,
            EU2C=48,
            EU2D=49,
            EU2E=50,
            EU2F=51,
            EU3A=52,
            EU3B=53,
            EU3C=54,
            EU3D=55,
            EU3E=56,
            EU3F=57,
            EU3G=58,
            EU3H=59,
            EU3I=60,
            EU3J=61,
            EU4A=62,
            EU4B=63,
            EU4C=64,
            EU5A=65,
            EU5B=66,
            NMS_Penny=67,
            NMS_Nickle=68,
            NMS_HalfPenny=69,
            EQT=70,
            EU2G=71,
            EU4D=72,
            EU5C=73,
            EU5D=74,
            EU7A=75,
            EU10A=76,
            EU12A=77,
            EU14A=78,
            EU15A=79,
            EU16A=80,
            EU17A=81,
            EU18A=82,
            EU19A=83,
            EU19B=84,
            EU19C=85,
            V17=86,
            V18=87
        };

        enum class PriceQuoteType : Enum
        {
            None=0,
            Price=1,
            Vol=2
        };

        enum class PricingFramework : Enum
        {
            None=0,
            Spot=1,
            Forward=2,
            Future=3,
            Physical=4
        };

        enum class PricingModel : Enum
        {
            None=0,
            Equity=1,
            FutureApprox=2,
            FutureExact=3,
            NormalApprox=4,
            NormalExact=5
        };

        enum class PrimaryExchange : Enum
        {
            None=0,
            NYSE=1,
            NYSEArca=2,
            NYSEMkt=3,
            NASDAQ=4,
            NASDAQBOS=5,
            BATS=6,
            PHLX=7,
            IEXG=8,
            CSE=9,
            NSE=10,
            FINRA=11,
            PORTAL=12,
            OTC=13,
            CME=14,
            CBOT=15,
            NYMEX=16,
            COMEX=17,
            ICE=18,
            EUREX=19,
            XETRA=20,
            CDEX=21,
            BXE=22,
            CXE=23,
            DXE=24,
            LSE=25,
            NXAM=26,
            NXBR=27,
            NXLS=28,
            NXML=29,
            NXOS=30,
            NXP=31,
            XJSE=32,
            BERA=33,
            FRAA=34,
            HAMA=35,
            XWBO=36,
            DUSA=37,
            XSWX=38,
            XWAR=39,
            FNSE=40,
            XGAT=41,
            XSTO=42,
            XTAE=43,
            XCYS=44,
            XPRA=45,
            HANA=46,
            BOTC=47,
            NXDUB=48,
            XATH=49,
            XMAD=50,
            XCSE=51,
            FNDK=52,
            XTAL=53,
            FNEE=54,
            XHEL=55,
            NMO=56,
            TRQX=57,
            XICE=58,
            FNIS=59,
            XLIT=60,
            FNLT=61,
            XRIS=62,
            FNLV=63,
            XSAT=64,
            MUNA=65,
            XETA=66,
            XLU=67,
            XBD=68,
            ICEFEC=69,
            ICEFEF=70,
            XTSE=71
        };

        enum class ProductClass : Enum
        {
            None=0,
            Equity=1,
            Index=2,
            Future=3,
            Option=4,
            Spread=5
        };

        enum class ProductIndexType : Enum
        {
            None=0,
            NextDay=1,
            FirstOfMonth=2,
            VWA=3,
            Russel=4
        };

        enum class ProductTerm : Enum
        {
            None=0,
            Month=1,
            Day=2,
            Week=3,
            BalanceOfMonth=4,
            Quarter=5,
            Season=6,
            BalanceOfWeek=7,
            CalendarYear=8,
            Variable=9,
            Custom=10,
            SameDay=11,
            NextDay=12,
            Weekly=13,
            Pack=14,
            Bundle=15,
            IRSAndCDSTenor=16,
            Year=17
        };

        enum class ProductType : Enum
        {
            None=0,
            Outright=1,
            CalSpr=2,
            EqCalSpr=3,
            FXCalSpr=4,
            RedTick=5,
            BFly=6,
            Condor=7,
            Strip=8,
            InterCmd=9,
            Pack=10,
            MnPack=11,
            PackBFly=12,
            DblBFly=13,
            PackSpr=14,
            Crck=15,
            Bndl=16,
            BndlSpr=17,
            EnrStrp=18,
            BalStrp=19,
            UnbalStrp=20,
            EnICStrp=21,
            IRICStrp=22,
            ITRICSpr=23,
            UserDef=24,
            Combo=25,
            TAS=26,
            TASCalSpr=27,
            TAA=28,
            TIC=29,
            BIC=30,
            TAP=31,
            Index=32
        };

        enum class PrtSide : Enum
        {
            None=0,
            Mid=1,
            Bid=2,
            Ask=3
        };

        enum class PrtType : Enum
        {
            None=0,
            CANC=1,
            OSEQ=2,
            CNCL=3,
            LATE=4,
            CNCO=5,
            OPEN=6,
            CNOL=7,
            OPNL=8,
            AUTO=9,
            REOP=10,
            ISOI=11,
            SLAN=12,
            SLAI=13,
            SLCN=14,
            SCLI=15,
            SLFT=16,
            MLET=17,
            MLAT=18,
            MLCT=19,
            MLFT=20,
            MESL=21,
            TLAT=22,
            MASL=23,
            MFSL=24,
            TLET=25,
            TLCT=26,
            TLFT=27,
            TESL=28,
            TASL=29,
            TFSL=30,
            CBMO=31,
            MCTP=32,
            EXHT=33,
            NREG=34
        };

        enum class RunStatus : Enum
        {
            None=0,
            Prod=1,
            Beta=2,
            UAT=3,
            SysTest=4
        };

        enum class SpdrKeyType : Enum
        {
            None=0,
            Stock=1,
            Future=2,
            Option=3,
            MLeg=4
        };

        enum class SpreadScope : Flag
        {
            None=0,
            MultiExpiry=1,
            MultiTicker=2,
            MultiProduct=4,
            MultiSource=8,
            MultiAsset=16
        };
        inline SpreadScope operator|(SpreadScope a, SpreadScope b)
        {
            return static_cast<SpreadScope>(static_cast<int>(a) | static_cast<int>(b));
        }

        enum class StkExch : Enum
        {
            None=0,
            AMEX=1,
            NQBX=2,
            NSX=3,
            FNRA=4,
            ISE=5,
            EDGA=6,
            EDGX=7,
            CHX=8,
            NYSE=9,
            ARCA=10,
            NSDQ=11,
            CBSX=12,
            PSX=13,
            BTSY=14,
            BATS=15,
            CBIDX=16,
            IEX=17,
            OTC=18,
            MPRL=19,
            LTSE=20,
            MEMX=21,
            MXIDX=22,
            DJIDX=23,
            BXE=24,
            CXE=25,
            DXE=26,
            XETRA=27,
            NXAM=28,
            NXBR=29,
            NXLS=30,
            NXML=31,
            NXOS=32,
            NXP=33,
            X24=34,
            TSX=35,
            TXSE=36
        };

        enum class StkPrintType : Enum
        {
            None=0,
            RegularSequence=1,
            OutOfSequence=2,
            VolumeOnly=3,
            ExtendedHours=4,
            OddLot=5,
            OddLotExtendedHours=6
        };

        enum class StrategyClass : Enum
        {
            None=0,
            Single=1,
            Covered=2,
            Synthetic=3,
            Straddle=4,
            RevCon=5,
            OptRoll=6,
            Box=7,
            Vertical=8,
            Horizontal=9,
            Mixed=10
        };

        enum class SymbolType : Enum
        {
            None=0,
            Equity=1,
            ADR=2,
            ETF=3,
            CashIndex=4,
            MutualFund=5,
            ShortETF=6,
            Future=7,
            Bond=8,
            DepReceipts=9,
            PreferredSec=10,
            PreferenceShare=11,
            StructuredProd=12,
            StapledSec=13,
            TradeableRights=14,
            Unit=15,
            Warrant=16,
            WhenIssued=17,
            ForeignIssue=18,
            Set=19,
            FutureGroup=20,
            CurrencyPair=21,
            Spread=22,
            BondProgramme=23,
            Obligor=24,
            CommodityGroup=25,
            CommodityReceipt=26,
            MbsPool=27,
            SecuritisationDeal=28,
            DealTranche=29,
            LoanFacility=30,
            Curve=31,
            Root=32,
            CCode=33,
            RepoProduct=34,
            TbaContract=35,
            SwapProduct=36,
            CommodityProduct=37,
            RepoGroup=38,
            MbsGroup=39,
            SwapGroup=40,
            Coin=41,
            Token=42,
            VenueListing=43,
            IndexQuote=44,
            DeliveryBasket=46,
            MarketComposite=47,
            CurrencyComposite=48
        };

        enum class SyntheticSource : Enum
        {
            None=0,
            Future=1,
            FutureRoll=2,
            Stock=3
        };

        enum class SysEnvironment : Enum
        {
            None=0,
            Neptune=1,
            Pluto=2,
            V7_Stable=3,
            V7_Latest=4,
            Saturn=5,
            Venus=6,
            Mars=7,
            SysTest=8,
            V7_Current=9
        };

        enum class SysRealm : Enum
        {
            None=0,
            SysTest=1,
            NMS=2,
            CME=3,
            FR2=4,
            LD4=5,
            DR=6
        };

        enum class TickerSrc : Enum16
        {
            None=0,
            SR=1,
            NMS=2,
            CME=3,
            IFUS=4,
            CFE=5,
            CBOT=6,
            NYMEX=7,
            COMEX=8,
            RUT=9,
            CIDX=10,
            ARCA=11,
            NYSE=12,
            OTC=13,
            NSDQ=14,
            MFQS=15,
            MIAX=16,
            DJI=17,
            CUSIP=18,
            ISIN=19,
            BATE=20,
            SCE=21,
            ANY=22,
            CHIX=23,
            CCXE=24,
            XAMS=25,
            XBRU=26,
            XLIS=27,
            XMIL=28,
            XOSL=29,
            XPAR=30,
            XEUR=31,
            IFEU=33,
            IFLL=34,
            CEQT=35,
            TSX=36,
            TMX=37,
            CRCY=38,
            CMDY=39,
            DTI=40,
            SOVN=41,
            SR_US=42,
            SR_EU=43,
            SR_AP=44,
            SR_UK=45,
            USD=100,
            EUR=101,
            GBP=102,
            CHF=103,
            JPY=104,
            CAD=105,
            AUD=106,
            HKD=107,
            KRW=108,
            INR=109,
            SGD=110,
            TWD=111,
            CNY=112,
            CNH=113,
            BRL=114,
            MXN=115,
            ZAR=116,
            SEK=117,
            NOK=118,
            DKK=119,
            PLN=120,
            ILS=121,
            TRY=122,
            NZD=123,
            THB=124,
            MYR=125,
            IDR=126,
            PHP=127,
            CZK=128,
            HUF=129,
            SAR=130,
            AED=131,
            CLP=132,
            COP=133
        };

        enum class TimeInForce : Enum
        {
            None=0,
            Day=1,
            IOC=2,
            GTD=3,
            ExtDay=4,
            Week=5,
            ExtWeek=6
        };

        enum class TimeMetric : Enum
        {
            None=0,
            D252=1,
            D365=2,
            SRV6=3
        };

        enum class TkDefSource : Enum
        {
            None=0,
            Vendor=1,
            OTC=2,
            SR=3,
            Exchange=4
        };

        enum class TkStatusFlag : Enum
        {
            None=0,
            Active=1,
            Delisted=2
        };

        enum class TradingPeriod : Enum
        {
            None=0,
            Chi_1915=1,
            Lon_2215=2,
            Chi_1645=3,
            Nyc_1900=4,
            Nyc_1915=5,
            Utc_2315=6,
            Utc_2330=7,
            Cet_2315=8,
            Lon_2315=9
        };

        enum class TradingSession : Enum
        {
            None=0,
            RegularMkt=1,
            PreMkt=2,
            PostMkt=3,
            PostMktETF=4,
            NextDay=5,
            MktClosed=6,
            Rotation=7
        };

        enum class UnderlierMode : Enum
        {
            None=0,
            Actual=1,
            FrontMonth=2,
            UPrcAdj=3
        };

        enum class UpdateType : Enum
        {
            None=0,
            PrcChange=1,
            SizeOnly=2,
            PrevPeriod=3
        };

        enum class VolumeTier : Enum
        {
            None=0,
            Top50=1
        };

        enum class YellowKey : Enum
        {
            None=0,
            Govt=1,
            Corp=2,
            Mtge=3,
            MMkt=4,
            Muni=5,
            Pfd=6,
            Equity=7,
            Comdty=8,
            Index=9,
            Curncy=10
        };

        enum class YesNo : Enum
        {
            None=0,
            Yes=1,
            No=2
        };
    }
}
