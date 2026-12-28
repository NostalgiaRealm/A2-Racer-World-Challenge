
/* ==== FUN_0056f180 @ 0056f180 ==== 
 * signature: undefined FUN_0056f180(void)
 * body: 0056f180-0056f2b1
 */

void __fastcall FUN_0056f180(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_4;
  
  *param_1 = &PTR_FUN_00612bf4;
  puVar5 = param_1 + 3;
  local_4 = 8;
  do {
    iVar6 = 5;
    do {
      piVar1 = (int *)*puVar5;
      iVar2 = *piVar1;
      while (iVar2 != 0) {
        iVar2 = piVar1[1];
        iVar3 = *(int *)(iVar2 + 4);
        piVar1[1] = iVar3;
        if (iVar3 == 0) {
          piVar1[2] = 0;
        }
        else {
          *(undefined4 *)(iVar3 + 8) = 0;
        }
        if (iVar2 != 0) {
          FUN_00479a20(iVar2,0xc);
        }
        *piVar1 = *piVar1 + -1;
        piVar1 = (int *)*puVar5;
        iVar2 = *piVar1;
      }
      puVar4 = (undefined4 *)*puVar5;
      if (puVar4 != (undefined4 *)0x0) {
        iVar2 = puVar4[1];
        while (iVar2 != 0) {
          puVar4[1] = *(undefined4 *)(iVar2 + 4);
          if (iVar2 != 0) {
            FUN_00479a20(iVar2,0xc);
          }
          iVar2 = puVar4[1];
        }
        *puVar4 = 0;
        puVar4[2] = 0;
        thunk_FUN_00479b20(puVar4);
      }
      puVar5 = puVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  puVar5 = (undefined4 *)param_1[0x14f];
  if (puVar5 != (undefined4 *)0x0) {
    piVar1 = puVar5 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar5)(1);
    }
  }
  iVar6 = 0x28;
  puVar5 = param_1 + 0x143;
  do {
    puVar5[-7] = &PTR_FUN_00612c30;
    if (puVar5[-2] != 0) {
      FUN_00401960();
    }
    puVar4 = (undefined4 *)puVar5[-3];
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar4)(1);
      }
    }
    if (puVar5[-6] != 0) {
      FUN_00401960();
    }
    iVar6 = iVar6 + -1;
    puVar5 = puVar5 + -7;
  } while (iVar6 != 0);
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  return;
}


