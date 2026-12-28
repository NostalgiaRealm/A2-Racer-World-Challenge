
/* ==== FUN_004f2d40 @ 004f2d40 ==== 
 * signature: undefined FUN_004f2d40(void)
 * body: 004f2d40-004f2d83
 */

void __fastcall FUN_004f2d40(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(iVar1 + 0x18);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(iVar1 + 0x1c);
  puVar2 = &DAT_00667038;
  puVar3 = (undefined4 *)(param_1 + 0x8c);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0xbc) = 0x3f800000;
  return;
}


