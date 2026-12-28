
/* ==== FUN_004174da @ 004174da ==== 
 * signature: undefined FUN_004174da(void)
 * body: 004174da-004174db
 */

/* WARNING: Instruction at (ram,0x00417520) overlaps instruction at (ram,0x0041751e)
    */

XElementButtonColor * __fastcall
FUN_004174da(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,XElementButtonColor *param_7,XElementButtonColor *param_8,
            undefined4 param_9,undefined4 param_10,byte param_11)

{
  char *pcVar1;
  int iVar2;
  XElementButtonColor *this;
  char *in_EAX;
  int iVar3;
  char cVar4;
  XElementButtonColor *unaff_ESI;
  int unaff_EDI;
  
  this = param_7;
  if (param_2 + 1 != 0) {
    *(char *)(unaff_EDI + 0x74) = *(char *)(unaff_EDI + 0x74) + (char)((uint)param_1 >> 8);
    cVar4 = (char)(param_2 + 1);
    *(char *)(unaff_EDI + 0x74) = *(char *)(unaff_EDI + 0x74) + cVar4;
    pcVar1 = (char *)(unaff_EDI + -0x5dffbe8c);
    *pcVar1 = *pcVar1 + (char)in_EAX;
    if (*pcVar1 != '\0') {
      *(char *)(param_1 + 0x58) = *(char *)(param_1 + 0x58) + cVar4;
      FUN_00477f50(s_AppStateMenuBootDemo_0063b18c);
      FUN_0051bf9f(&param_3,param_5);
      FUN_004780a0();
      in_EAX = (char *)0x0;
      *(undefined4 *)(param_1 + 0xf2) = 0;
      *(undefined4 *)(param_1 + 0xf6) = 0;
      *(undefined4 *)(param_1 + 0xfa) = 0;
      unaff_ESI = (XElementButtonColor *)(param_1 + 2);
    }
    *(char **)(unaff_ESI + 0xfc) = in_EAX;
    *(char **)(unaff_ESI + 0x100) = in_EAX;
    *(char **)(unaff_ESI + 0x104) = in_EAX;
    unaff_ESI[0x108] = SUB41(in_EAX,0);
    *(undefined ***)unaff_ESI = &PTR_FUN_00614dec;
    return unaff_ESI;
  }
  LOCK();
  *in_EAX = *in_EAX + (char)in_EAX;
  UNLOCK();
  cVar4 = (char)param_1;
  *(char *)(param_1 + 0xf486) = *(char *)(param_1 + 0xf486) + cVar4;
  *(char *)(param_1 + 0xf886) = *(char *)(param_1 + 0xf886) + cVar4;
  *(char *)(param_1 + 0xfc86) = *(char *)(param_1 + 0xfc86) + cVar4;
  *(char *)(param_1 + 0x10086) = *(char *)(param_1 + 0x10086) + cVar4;
  *(char *)(param_1 + 0x10486) = *(char *)(param_1 + 0x10486) + cVar4;
  in_EAX[0x10886] = in_EAX[0x10886] + cVar4;
  in(0);
  *(char *)(param_5 + -0x3da6a13a) = *(char *)(param_5 + -0x3da6a13a) + (char)param_7;
  uRame900060c = (uint)param_8 | 0xe8;
  uRam56fffffe = (undefined1)uRame900060c;
  *(undefined ***)param_7 = &PTR_FUN_00614dec;
  iVar2 = *(int *)(param_7 + 0x104);
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar3, iVar3 == 0)) {
    param_8 = (XElementButtonColor *)0x417581;
    FUN_004f4230();
  }
  iVar2 = *(int *)(this + 0x100);
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar3, iVar3 == 0)) {
    param_8 = (XElementButtonColor *)0x417599;
    FUN_004f4230();
  }
  iVar2 = *(int *)(this + 0xfc);
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar3, iVar3 == 0)) {
    param_8 = (XElementButtonColor *)0x4175b1;
    FUN_004f4230();
  }
  iVar2 = *(int *)(this + 0xf8);
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar3, iVar3 == 0)) {
    param_8 = (XElementButtonColor *)0x4175c9;
    FUN_004f4230();
  }
  iVar2 = *(int *)(this + 0xf4);
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar3, iVar3 == 0)) {
    param_8 = (XElementButtonColor *)0x4175e1;
    FUN_004f4230();
  }
  param_8 = (XElementButtonColor *)0x4175e8;
  CMFCRibbonInfo::XElementButtonColor::~XElementButtonColor(this);
  if ((param_11 & 1) != 0) {
    param_8 = this;
    param_7 = (XElementButtonColor *)0x4175f5;
    FUN_0047bc80();
  }
  return this;
}


