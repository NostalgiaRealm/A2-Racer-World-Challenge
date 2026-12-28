
/* ==== FUN_00423740 @ 00423740 ==== 
 * signature: undefined FUN_00423740(void)
 * body: 00423740-0042378b
 */

void __fastcall FUN_00423740(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  puVar2 = (undefined4 *)param_1[1];
  while ((puVar2 != (undefined4 *)0x0 &&
         (puVar1 = (undefined4 *)*puVar2, puVar2 != (undefined4 *)*param_1))) {
    FUN_00479b20(puVar2);
    puVar2 = puVar1;
  }
  uVar3 = *param_1 + 0x23U & 0xffffffe0;
  param_1[2] = uVar3;
  uVar4 = (uint)*(ushort *)((int)param_1 + 0x12);
  if (*(ushort *)((int)param_1 + 0x12) == 0) {
    uVar4 = 0x7fe0;
  }
  param_1[3] = uVar3 + uVar4;
  param_1[1] = *param_1;
  return;
}


