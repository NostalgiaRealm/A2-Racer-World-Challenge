
/* ==== FUN_00423ef0 @ 00423ef0 ==== 
 * signature: undefined FUN_00423ef0(void)
 * body: 00423ef0-00423f46
 */

void __fastcall FUN_00423ef0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  puVar3 = (undefined4 *)param_1[1];
  while ((puVar3 != (undefined4 *)0x0 &&
         (puVar1 = (undefined4 *)*puVar3, puVar3 != (undefined4 *)*param_1))) {
    FUN_0047bc80(puVar3);
    puVar3 = puVar1;
  }
  iVar2 = *param_1;
  uVar4 = iVar2 + 0x23U & 0xffffffe0;
  param_1[2] = uVar4;
  if (*(ushort *)((int)param_1 + 0x12) == 0) {
    param_1[3] = uVar4 + 0x7fe0;
    param_1[1] = iVar2;
    return;
  }
  param_1[3] = uVar4 + *(ushort *)((int)param_1 + 0x12);
  param_1[1] = iVar2;
  return;
}


