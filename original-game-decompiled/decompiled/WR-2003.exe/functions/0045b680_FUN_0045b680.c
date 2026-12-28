
/* ==== FUN_0045b680 @ 0045b680 ==== 
 * signature: undefined FUN_0045b680(void)
 * body: 0045b680-0045b74c
 */

int * __thiscall FUN_0045b680(int *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  *param_1 = (int)&PTR_FUN_00615b0c;
  if (((char)param_1[4] != '\0') && (uVar5 = 0, param_1[2] != 0)) {
    do {
      puVar2 = *(undefined4 **)(param_1[3] + uVar5 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        uVar3 = *puVar2;
        puVar2 = (undefined4 *)puVar2[2];
        FUN_00423dd0(uVar3);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[2]);
  }
  uVar5 = 0;
  *param_1 = (int)&PTR_FUN_00615b24;
  if (param_1[2] != 0) {
    do {
      piVar1 = (int *)(param_1[3] + uVar5 * 4);
      iVar4 = *(int *)(param_1[3] + uVar5 * 4);
      while (iVar4 != 0) {
        iVar4 = *piVar1;
        *piVar1 = *(int *)(iVar4 + 8);
        (**(code **)(*param_1 + 0x10))(iVar4);
        puVar2 = *(undefined4 **)(iVar4 + 4);
        if (puVar2 != (undefined4 *)0x0) {
          piVar1 = puVar2 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
            (**(code **)*puVar2)(1);
          }
        }
        FUN_0047bb80(iVar4,0xc);
        piVar1 = (int *)(param_1[3] + uVar5 * 4);
        iVar4 = *piVar1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[2]);
  }
  param_1[1] = 0;
  FUN_00423dd0(param_1[3]);
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


