
/* ==== FUN_004e71ea @ 004e71ea ==== 
 * signature: undefined FUN_004e71ea(void)
 * body: 004e71ea-004e71ef
 */

void __fastcall FUN_004e71ea(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_EAX;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  bool in_ZF;
  
  if (in_ZF) {
    return;
  }
  (**(code **)(param_2 + 0x2c))(CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + '\x7f') << 1);
  *(undefined2 *)(*(int *)(unaff_EBP + 0xec) + 0x2e) = 0xffff;
  FUN_004e7e80(unaff_EBP,unaff_EDI);
  uVar1 = *(undefined4 *)(unaff_ESI + 0x234);
  *(undefined4 *)(unaff_EBP + 0x1c) = *(undefined4 *)(unaff_ESI + 0x16c);
  *(undefined4 *)(unaff_EBP + 0x20) = *(undefined4 *)(unaff_ESI + 0x170);
  uVar2 = *(undefined4 *)(unaff_ESI + 0x174);
  *(undefined4 *)(unaff_EBP + 0x28) = uVar1;
  *(undefined4 *)(unaff_EBP + 0x24) = uVar2;
  iVar3 = *(int *)(unaff_EBP + 0xec);
  *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(unaff_EBP + 0x1c);
  *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(unaff_EBP + 0x20);
  *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(unaff_EBP + 0x24);
  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(unaff_EBP + 0x28);
  return;
}


