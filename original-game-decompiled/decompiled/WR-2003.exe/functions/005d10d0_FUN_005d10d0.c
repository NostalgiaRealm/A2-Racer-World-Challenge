
/* ==== FUN_005d10d0 @ 005d10d0 ==== 
 * signature: undefined FUN_005d10d0(void)
 * body: 005d10d0-005d1134
 */

void __fastcall FUN_005d10d0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  *param_1 = (int)&PTR_FUN_00620004;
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
  return;
}


