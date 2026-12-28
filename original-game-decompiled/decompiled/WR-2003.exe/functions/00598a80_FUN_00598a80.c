
/* ==== FUN_00598a80 @ 00598a80 ==== 
 * signature: undefined FUN_00598a80(void)
 * body: 00598a80-00598b53
 */

undefined4 * __thiscall FUN_00598a80(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((param_2 & 2) == 0) {
    *param_1 = &PTR_FUN_0061f3d8;
    FUN_00423dd0(param_1[1]);
    FUN_00423dd0(param_1[2]);
    FUN_00423dd0(param_1[3]);
    FUN_00423dd0(param_1[4]);
    FUN_00423dd0(param_1[5]);
    FUN_00423dd0(param_1[6]);
    if ((param_2 & 1) != 0) {
      FUN_00423dd0(param_1);
    }
    return param_1;
  }
  iVar2 = param_1[-1];
  puVar1 = param_1 + iVar2 * 0xb;
  if (-1 < iVar2 + -1) {
    do {
      puVar1[-0xb] = &PTR_FUN_0061f3d8;
      FUN_00423dd0(puVar1[-10]);
      FUN_00423dd0(puVar1[-9]);
      FUN_00423dd0(puVar1[-8]);
      FUN_00423dd0(puVar1[-7]);
      FUN_00423dd0(puVar1[-6]);
      FUN_00423dd0(puVar1[-5]);
      iVar2 = iVar2 + -1;
      puVar1 = puVar1 + -0xb;
    } while (iVar2 != 0);
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1 + -1);
  }
  return param_1 + -1;
}


