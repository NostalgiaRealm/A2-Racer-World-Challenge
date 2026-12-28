
/* ==== FUN_004dcf1a @ 004dcf1a ==== 
 * signature: undefined FUN_004dcf1a(void)
 * body: 004dcf1a-004dcfd4
 */

void __thiscall FUN_004dcf1a(uint param_1)

{
  undefined4 *puVar1;
  int in_EAX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *unaff_EBP;
  ushort uVar5;
  undefined4 *unaff_EDI;
  uint uStack0000000c;
  int *in_stack_00000014;
  
  uStack0000000c = param_1;
  FUN_0047bb80(param_1,in_EAX * 0xc);
  *(undefined2 *)(unaff_EDI + 1) = 0;
  *(undefined2 *)((int)unaff_EDI + 6) = 0;
  *unaff_EDI = 0;
  uVar5 = *(ushort *)(unaff_EBP + 1);
  if (uVar5 == 0) {
    return;
  }
  uVar4 = (uint)uVar5 * 0xc;
  puVar2 = (undefined4 *)FUN_0047baf0(uVar4,&stack0x0000000c);
  if ((puVar2 != (undefined4 *)0x0) && (uStack0000000c != uVar4)) {
    uVar5 = (ushort)(uStack0000000c / 0xc);
  }
  *(ushort *)((int)unaff_EDI + 6) = uVar5;
  *unaff_EDI = puVar2;
  puVar3 = (undefined4 *)*unaff_EBP;
  puVar1 = puVar3 + (uint)*(ushort *)(unaff_EBP + 1) * 3;
  for (; puVar3 != puVar1; puVar3 = puVar3 + 3) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
      puVar2[2] = puVar3[2];
      unaff_EBP = in_stack_00000014;
    }
    puVar2 = puVar2 + 3;
  }
  *(short *)(unaff_EDI + 1) = (short)unaff_EBP[1];
  return;
}


