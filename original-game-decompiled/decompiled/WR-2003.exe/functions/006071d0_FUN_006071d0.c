
/* ==== FUN_006071d0 @ 006071d0 ==== 
 * signature: undefined FUN_006071d0(void)
 * body: 006071d0-00607297
 */

undefined4 * __thiscall FUN_006071d0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int local_4;
  
  *param_1 = &PTR_FUN_00620504;
  piVar5 = param_1 + 0x39;
  local_4 = 4;
  do {
    iVar1 = *piVar5;
    if (iVar1 != 0) {
      uVar3 = 0;
      piVar4 = (int *)(*(int *)(iVar1 + 4) + 0xe4);
      do {
        if (*piVar4 == iVar1) {
          *(undefined4 *)(*(int *)(iVar1 + 4) + 0xe4 + uVar3 * 4) = 0;
          break;
        }
        uVar3 = uVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (uVar3 < 4);
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 4) = 0;
      puVar2 = *(undefined4 **)(iVar1 + 8);
      if (puVar2 != (undefined4 *)0x0) {
        piVar4 = puVar2 + 1;
        *piVar4 = *piVar4 + -1;
        if ((*piVar4 == 0) && (puVar2 != (undefined4 *)0x0)) {
          (**(code **)*puVar2)(1);
        }
      }
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
    }
    piVar5 = piVar5 + 1;
    local_4 = local_4 + -1;
    if (local_4 == 0) {
      puVar2 = (undefined4 *)param_1[0x61];
      if (puVar2 != (undefined4 *)0x0) {
        piVar5 = puVar2 + 1;
        *piVar5 = *piVar5 + -1;
        if ((*piVar5 == 0) && (puVar2 != (undefined4 *)0x0)) {
          (**(code **)*puVar2)(1);
        }
      }
      puVar2 = (undefined4 *)param_1[0x60];
      if (puVar2 != (undefined4 *)0x0) {
        piVar5 = puVar2 + 1;
        *piVar5 = *piVar5 + -1;
        if ((*piVar5 == 0) && (puVar2 != (undefined4 *)0x0)) {
          (**(code **)*puVar2)(1);
        }
      }
      FUN_0056bd80();
      if ((param_2 & 1) != 0) {
        FUN_00423dd0(param_1);
      }
      return param_1;
    }
  } while( true );
}


