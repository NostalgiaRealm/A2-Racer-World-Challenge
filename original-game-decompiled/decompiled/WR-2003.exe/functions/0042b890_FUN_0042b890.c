
/* ==== FUN_0042b890 @ 0042b890 ==== 
 * signature: undefined FUN_0042b890(void)
 * body: 0042b890-0042b91c
 */

undefined4 * __thiscall FUN_0042b890(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = param_1;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[1] = param_2;
  iVar3 = FUN_00423d90(0x20);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00433ac0(param_2);
  }
  *param_1 = uVar1;
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00424bb0(0x10);
    *puVar2 = &PTR_FUN_00615218;
  }
  param_1[2] = puVar2;
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00424bb0(0x10);
    *puVar2 = &PTR_FUN_0061520c;
    param_1[3] = puVar2;
    return param_1;
  }
  param_1[3] = 0;
  return param_1;
}


