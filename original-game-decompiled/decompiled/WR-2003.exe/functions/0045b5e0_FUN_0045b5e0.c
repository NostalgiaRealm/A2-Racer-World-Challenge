
/* ==== FUN_0045b5e0 @ 0045b5e0 ==== 
 * signature: undefined FUN_0045b5e0(void)
 * body: 0045b5e0-0045b670
 */

int * __thiscall FUN_0045b5e0(int *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  *param_1 = (int)&PTR_FUN_00615b24;
  if (param_1[2] != 0) {
    do {
      piVar1 = (int *)(param_1[3] + uVar4 * 4);
      iVar2 = *(int *)(param_1[3] + uVar4 * 4);
      while (iVar2 != 0) {
        iVar2 = *piVar1;
        *piVar1 = *(int *)(iVar2 + 8);
        (**(code **)(*param_1 + 0x10))(iVar2);
        puVar3 = *(undefined4 **)(iVar2 + 4);
        if (puVar3 != (undefined4 *)0x0) {
          piVar1 = puVar3 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
            (**(code **)*puVar3)(1);
          }
        }
        FUN_0047bb80(iVar2,0xc);
        piVar1 = (int *)(param_1[3] + uVar4 * 4);
        iVar2 = *piVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[2]);
  }
  param_1[1] = 0;
  FUN_00423dd0(param_1[3]);
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


