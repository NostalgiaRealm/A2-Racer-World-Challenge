
/* ==== FUN_0044ddd0 @ 0044ddd0 ==== 
 * signature: undefined FUN_0044ddd0(void)
 * body: 0044ddd0-0044dea5
 */

undefined4 * __thiscall FUN_0044ddd0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  piVar1 = param_1 + 0xe;
  *param_1 = &PTR_FUN_00615aa8;
  *piVar1 = (int)&PTR_FUN_00615b0c;
  if ((*(char *)(param_1 + 0x12) != '\0') && (uVar6 = 0, param_1[0x10] != 0)) {
    do {
      puVar3 = *(undefined4 **)(param_1[0x11] + uVar6 * 4);
      while (puVar3 != (undefined4 *)0x0) {
        uVar4 = *puVar3;
        puVar3 = (undefined4 *)puVar3[2];
        FUN_00423dd0(uVar4);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)param_1[0x10]);
  }
  uVar6 = 0;
  *piVar1 = (int)&PTR_FUN_00615b24;
  if (param_1[0x10] != 0) {
    do {
      piVar2 = (int *)(param_1[0x11] + uVar6 * 4);
      iVar5 = *(int *)(param_1[0x11] + uVar6 * 4);
      while (iVar5 != 0) {
        iVar5 = *piVar2;
        *piVar2 = *(int *)(iVar5 + 8);
        (**(code **)(*piVar1 + 0x10))(iVar5);
        if (*(int *)(iVar5 + 4) != 0) {
          FUN_004019a0();
        }
        FUN_0047bb80(iVar5,0xc);
        piVar2 = (int *)(param_1[0x11] + uVar6 * 4);
        iVar5 = *(int *)(param_1[0x11] + uVar6 * 4);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)param_1[0x10]);
  }
  param_1[0xf] = 0;
  FUN_00423dd0(param_1[0x11]);
  FUN_005a4410();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


