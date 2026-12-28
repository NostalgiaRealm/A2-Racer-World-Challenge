
/* ==== FUN_0050c6e0 @ 0050c6e0 ==== 
 * signature: undefined FUN_0050c6e0(void)
 * body: 0050c6e0-0050c841
 */

void __fastcall FUN_0050c6e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = param_1[0x22];
  *param_1 = &PTR_FUN_0060ed2c;
  if (iVar1 != 0) {
    FUN_004a1eb0();
    thunk_FUN_00479b20(iVar1);
  }
  puVar2 = (undefined4 *)param_1[0x35];
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  if ((((param_1[0x34] != 0) && (iVar1 = *(int *)(param_1[0x34] + 8), iVar1 != 0)) &&
      (*(int *)(iVar1 + 4) != 0)) && (*(int *)(*(int *)(iVar1 + 4) + 4) == 2)) {
    FUN_004020d0(iVar1);
  }
  if (param_1[0x34] != 0) {
    FUN_00401e10();
  }
  if (((param_1[0x33] != 0) && (iVar1 = *(int *)(param_1[0x33] + 8), iVar1 != 0)) &&
     ((*(int *)(iVar1 + 4) != 0 && (*(int *)(*(int *)(iVar1 + 4) + 4) == 2)))) {
    FUN_004020d0(iVar1);
  }
  if (param_1[0x33] != 0) {
    FUN_00401e10();
  }
  if (((param_1[0x32] != 0) && (iVar1 = *(int *)(param_1[0x32] + 8), iVar1 != 0)) &&
     ((*(int *)(iVar1 + 4) != 0 && (*(int *)(*(int *)(iVar1 + 4) + 4) == 2)))) {
    FUN_004020d0(iVar1);
  }
  FUN_0041b5d0();
  if ((((param_1[0x31] != 0) && (iVar1 = *(int *)(param_1[0x31] + 8), iVar1 != 0)) &&
      (*(int *)(iVar1 + 4) != 0)) && (*(int *)(*(int *)(iVar1 + 4) + 4) == 2)) {
    FUN_004020d0(iVar1);
  }
  FUN_0041b5d0();
  if ((param_1[0x30] != 0) && (iVar1 = *(int *)(param_1[0x30] + 8), iVar1 != 0)) {
    iVar3 = FUN_004020f0();
    if (iVar3 == 1) {
      FUN_004020d0(iVar1);
    }
  }
  FUN_0041b5d0();
  FUN_0050c850();
  return;
}


