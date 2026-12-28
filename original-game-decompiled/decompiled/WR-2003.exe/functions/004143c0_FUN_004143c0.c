
/* ==== FUN_004143c0 @ 004143c0 ==== 
 * signature: undefined FUN_004143c0(void)
 * body: 004143c0-00414433
 */

undefined4 * __thiscall FUN_004143c0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((((param_1[3] != 0) && (iVar1 = *(int *)(param_1[3] + 8), iVar1 != 0)) &&
      (*(int *)(iVar1 + 4) != 0)) && (*(int *)(*(int *)(iVar1 + 4) + 4) == 2)) {
    FUN_00402110(iVar1);
  }
  if (param_1[3] != 0) {
    FUN_00401e50();
  }
  puVar2 = (undefined4 *)param_1[2];
  if (((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


