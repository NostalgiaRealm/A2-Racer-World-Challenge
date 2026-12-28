
/* ==== FUN_00418320 @ 00418320 ==== 
 * signature: undefined FUN_00418320(void)
 * body: 00418320-00418420
 */

void __fastcall FUN_00418320(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  if ((*(int *)(param_1 + 0x2c) != 0) && (*(int *)(*(int *)(param_1 + 0x2c) + 0x28) != 0)) {
    FUN_0041b330(0);
  }
  FUN_0041b330(0);
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    FUN_004163b0();
    if (*(int *)(iVar1 + 0x3c) != 0) {
      FUN_0041b330(0);
    }
  }
  FUN_0041b330(0);
  puVar2 = *(undefined4 **)(param_1 + 0x2c);
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  *(int *)(param_1 + 0x2c) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x30);
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  *(int *)(param_1 + 0x30) = 0;
  piVar3 = *(int **)(param_1 + 0x24);
  (**(code **)(*piVar3 + 8))();
  if (piVar3[4] != 0) {
    FUN_00401e10();
  }
  piVar3[4] = 0;
  FUN_0041b330(0);
  FUN_0041b330(0);
  FUN_0041b330(0);
  iVar1 = *(int *)(param_1 + 0x24);
  if ((iVar1 != 0) && (iVar4 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar4, iVar4 == 0)) {
    FUN_00401e00();
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_004fff90(0);
  FUN_004fff00(0);
  return;
}


