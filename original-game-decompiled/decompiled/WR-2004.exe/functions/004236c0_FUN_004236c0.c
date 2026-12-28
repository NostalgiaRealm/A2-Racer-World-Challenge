
/* ==== FUN_004236c0 @ 004236c0 ==== 
 * signature: undefined FUN_004236c0(void)
 * body: 004236c0-00423731
 */

void __thiscall FUN_004236c0(undefined4 *param_1,undefined4 *param_2,short param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  
  *(undefined2 *)(param_1 + 4) = 0;
  if (param_2 != (undefined4 *)0x0) {
    *(short *)((int)param_1 + 0x12) = param_3 + -0x20;
    *param_2 = param_1[1];
    param_1[1] = param_2;
    uVar1 = (int)param_2 + 0x23U & 0xffffffe0;
    param_1[2] = uVar1;
    param_1[3] = *(ushort *)((int)param_1 + 0x12) + uVar1;
    *param_1 = param_1[1];
    return;
  }
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  puVar2 = (undefined4 *)FUN_00479a60(0x8000);
  *puVar2 = param_1[1];
  param_1[1] = puVar2;
  uVar1 = (int)puVar2 + 0x23U & 0xffffffe0;
  param_1[2] = uVar1;
  param_1[3] = uVar1 + 0x7fd8;
  *param_1 = param_1[1];
  return;
}


