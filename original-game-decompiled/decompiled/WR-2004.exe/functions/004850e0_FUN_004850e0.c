
/* ==== FUN_004850e0 @ 004850e0 ==== 
 * signature: undefined FUN_004850e0(void)
 * body: 004850e0-004851b7
 */

undefined4 * FUN_004850e0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  byte bVar4;
  int local_4;
  
  uVar2 = DAT_00658cd0;
  DAT_00658cd0 = 1;
  local_4 = FUN_005883b0();
  if (local_4 != 0) {
    *(int *)(local_4 + 4) = *(int *)(local_4 + 4) + 1;
  }
  DAT_00658cd0 = uVar2;
  FUN_004bf620(&local_4);
  if (local_4 != 0) {
    FUN_00401960();
  }
  if (param_2 == (int *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    for (puVar3 = (undefined4 *)(**(code **)(*param_2 + 4))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00658890) {
        bVar4 = 1;
        goto LAB_0048516a;
      }
    }
    bVar4 = 0;
LAB_0048516a:
    puVar3 = (undefined4 *)(-(uint)bVar4 & (uint)param_2);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
  }
  *param_1 = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    iVar1 = puVar3[1];
    puVar3[1] = iVar1 + 1;
    puVar3[1] = iVar1;
    if (iVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  if ((param_2 != (int *)0x0) && (iVar1 = param_2[1], param_2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return param_1;
}


