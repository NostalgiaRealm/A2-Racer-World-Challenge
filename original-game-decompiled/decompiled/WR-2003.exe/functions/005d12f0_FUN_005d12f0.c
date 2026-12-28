
/* ==== FUN_005d12f0 @ 005d12f0 ==== 
 * signature: undefined FUN_005d12f0(void)
 * body: 005d12f0-005d1369
 */

int * __thiscall FUN_005d12f0(int *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  *param_1 = (int)&PTR_FUN_0061fe40;
  if (param_1[2] != 0) {
    do {
      puVar1 = (undefined4 *)(param_1[3] + uVar3 * 4);
      iVar2 = *(int *)(param_1[3] + uVar3 * 4);
      while (iVar2 != 0) {
        *puVar1 = *(undefined4 *)(iVar2 + 8);
        (**(code **)(*param_1 + 0x10))(iVar2);
        FUN_0047bb80(iVar2,0xc);
        puVar1 = (undefined4 *)(param_1[3] + uVar3 * 4);
        iVar2 = *(int *)(param_1[3] + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[2]);
  }
  param_1[1] = 0;
  FUN_00423dd0(param_1[3]);
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


