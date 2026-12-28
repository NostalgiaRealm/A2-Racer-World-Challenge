
/* ==== FUN_00423e7b @ 00423e7b ==== 
 * signature: undefined FUN_00423e7b(void)
 * body: 00423e7b-00423ee3
 */

void __thiscall FUN_00423e7b(undefined2 param_1,undefined4 param_2,undefined4 param_3,short param_4)

{
  undefined4 *in_EAX;
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  bool in_ZF;
  
  *(undefined2 *)(unaff_ESI + 4) = param_1;
  if (!in_ZF) {
    *(short *)((int)unaff_ESI + 0x12) = param_4 + -0x20;
    *in_EAX = unaff_ESI[1];
    unaff_ESI[1] = in_EAX;
    uVar1 = (int)in_EAX + 0x23U & 0xffffffe0;
    unaff_ESI[2] = uVar1;
    *unaff_ESI = unaff_ESI[1];
    unaff_ESI[3] = *(ushort *)((int)unaff_ESI + 0x12) + uVar1;
    return;
  }
  *(undefined2 *)((int)unaff_ESI + 0x12) = param_1;
  puVar2 = (undefined4 *)FUN_0047bbc0(0x8000);
  *puVar2 = unaff_ESI[1];
  unaff_ESI[1] = puVar2;
  uVar1 = (int)puVar2 + 0x23U & 0xffffffe0;
  unaff_ESI[2] = uVar1;
  unaff_ESI[3] = uVar1 + 0x7fd8;
  *unaff_ESI = unaff_ESI[1];
  return;
}


