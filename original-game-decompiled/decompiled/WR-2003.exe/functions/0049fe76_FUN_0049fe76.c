
/* ==== FUN_0049fe76 @ 0049fe76 ==== 
 * signature: undefined FUN_0049fe76(void)
 * body: 0049fe76-0049fe79
 */

void __fastcall FUN_0049fe76(undefined4 param_1)

{
  int *piVar1;
  undefined4 in_EAX;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  undefined4 *unaff_EBP;
  int unaff_ESI;
  int iVar4;
  int iVar5;
  
  FUN_0047bb80(param_1,CONCAT22((short)((uint)in_EAX >> 0x10),*(undefined2 *)((int)unaff_EBP + 6))
                       << 2);
  iVar4 = 0;
  *(undefined2 *)(unaff_EBP + 1) = 0;
  *(undefined2 *)((int)unaff_EBP + 6) = 0;
  *unaff_EBP = 0;
  iVar5 = *(int *)(unaff_ESI + 0x68);
  if (((iVar5 != 0) && (*(int *)(iVar5 + 8) != 0)) &&
     (iVar5 = *(int *)(iVar5 + 8), *(short *)(iVar5 + 100) != 0)) {
    do {
      iVar2 = FUN_004e2020();
      if (iVar2 == unaff_ESI) {
        FUN_004af0b0(0);
        FUN_004af0b0(0);
        break;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(iVar5 + 100));
  }
  uVar3 = 0;
  if (*(int *)(unaff_ESI + 0x34) != 0) {
    FUN_00401e50();
    uVar3 = extraout_ECX;
  }
  *(undefined4 *)(unaff_ESI + 0x34) = 0;
  iVar5 = *(int *)(unaff_ESI + 0x6c);
  if ((iVar5 != 0) && (*(int *)(iVar5 + 0x18) != 0)) {
    FUN_0041b670(*(int *)(iVar5 + 0x18));
    FUN_0048bae0(uVar3,iVar5);
  }
  FUN_004a26f0(0,0);
  if (*(int *)(unaff_ESI + 0x6c) != 0) {
    FUN_004019a0();
  }
  *(undefined4 *)(unaff_ESI + 0x6c) = 0;
  piVar1 = (int *)(*(int *)(unaff_ESI + 0x50) + 0x10);
  *piVar1 = *piVar1 + 1;
  if (*(int *)(unaff_ESI + 0x6c) != 0) {
    FUN_004019a0();
  }
  if (((*(int *)(unaff_ESI + 0x68) != 0) &&
      (iVar5 = *(int *)(*(int *)(unaff_ESI + 0x68) + 8), iVar5 != 0)) &&
     (iVar4 = FUN_00402130(), iVar4 == 1)) {
    FUN_00402110(iVar5);
  }
  FUN_0041bad0();
  FUN_00476500(1);
  FUN_004c2f80(1);
  FUN_004780a0();
  FUN_004af240();
  FUN_00401050(unaff_ESI + 0xc,8,3,FUN_004e2030);
  FUN_0047bd50();
  return;
}


