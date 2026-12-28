
/* ==== FUN_005bd170 @ 005bd170 ==== 
 * signature: undefined FUN_005bd170(void)
 * body: 005bd170-005bd2a4
 */

int * __thiscall FUN_005bd170(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint local_1c;
  undefined4 *local_c;
  uint local_8;
  
  *param_1 = (int)&PTR_FUN_0061f608;
  if ((char)param_1[4] != '\0') {
    for (local_8 = 0; local_8 < (uint)param_1[2]; local_8 = local_8 + 1) {
      local_c = *(undefined4 **)(param_1[3] + local_8 * 4);
      while (local_c != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)local_c[2];
        FUN_00423dd0(*local_c);
        local_c = puVar1;
      }
    }
  }
  *param_1 = (int)&PTR_FUN_0061f620;
  for (local_1c = 0; local_1c < (uint)param_1[2]; local_1c = local_1c + 1) {
    while (*(int *)(param_1[3] + local_1c * 4) != 0) {
      uVar2 = *(undefined4 *)(param_1[3] + local_1c * 4);
      *(undefined4 *)(param_1[3] + local_1c * 4) =
           *(undefined4 *)(*(int *)(param_1[3] + local_1c * 4) + 8);
      (**(code **)(*param_1 + 0x10))(uVar2);
      FUN_0047bb80(uVar2,0xc);
    }
  }
  param_1[1] = 0;
  FUN_00423dd0(param_1[3]);
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


