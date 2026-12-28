
/* ==== FUN_005113e0 @ 005113e0 ==== 
 * signature: undefined FUN_005113e0(void)
 * body: 005113e0-00511546
 */

void __fastcall FUN_005113e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = param_1[0x22];
  *param_1 = &PTR_FUN_0061ad00;
  if (iVar1 != 0) {
    FUN_004a4310();
    FUN_00423dd0(iVar1);
  }
  puVar2 = (undefined4 *)param_1[0x35];
  if (((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  if (((param_1[0x34] != 0) && (iVar1 = *(int *)(param_1[0x34] + 8), iVar1 != 0)) &&
     ((*(int *)(iVar1 + 4) != 0 && (*(int *)(*(int *)(iVar1 + 4) + 4) == 2)))) {
    FUN_00402110(iVar1);
  }
  if (param_1[0x34] != 0) {
    FUN_00401e50();
  }
  if (((param_1[0x33] != 0) && (iVar1 = *(int *)(param_1[0x33] + 8), iVar1 != 0)) &&
     ((*(int *)(iVar1 + 4) != 0 && (*(int *)(*(int *)(iVar1 + 4) + 4) == 2)))) {
    FUN_00402110(iVar1);
  }
  if (param_1[0x33] != 0) {
    FUN_00401e50();
  }
  if ((((param_1[0x32] != 0) && (iVar1 = *(int *)(param_1[0x32] + 8), iVar1 != 0)) &&
      (*(int *)(iVar1 + 4) != 0)) && (*(int *)(*(int *)(iVar1 + 4) + 4) == 2)) {
    FUN_00402110(iVar1);
  }
  FUN_0041bad0();
  if (((param_1[0x31] != 0) && (iVar1 = *(int *)(param_1[0x31] + 8), iVar1 != 0)) &&
     ((*(int *)(iVar1 + 4) != 0 && (*(int *)(*(int *)(iVar1 + 4) + 4) == 2)))) {
    FUN_00402110(iVar1);
  }
  FUN_0041bad0();
  if ((param_1[0x30] != 0) && (iVar1 = *(int *)(param_1[0x30] + 8), iVar1 != 0)) {
    iVar3 = FUN_00402130();
    if (iVar3 == 1) {
      FUN_00402110(iVar1);
    }
  }
  FUN_0041bad0();
  FUN_00511550();
  return;
}


