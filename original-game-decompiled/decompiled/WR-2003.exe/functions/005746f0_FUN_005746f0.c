
/* ==== FUN_005746f0 @ 005746f0 ==== 
 * signature: undefined FUN_005746f0(void)
 * body: 005746f0-0057480c
 */

void __fastcall FUN_005746f0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_4;
  
  *param_1 = &PTR_FUN_0061eb08;
  puVar6 = param_1 + 3;
  local_4 = 8;
  do {
    iVar5 = 5;
    do {
      iVar1 = *(int *)*puVar6;
      while (iVar1 != 0) {
        piVar2 = (int *)*puVar6;
        iVar1 = piVar2[1];
        iVar3 = *(int *)(iVar1 + 4);
        piVar2[1] = iVar3;
        if (iVar3 == 0) {
          piVar2[2] = 0;
        }
        else {
          *(undefined4 *)(iVar3 + 8) = 0;
        }
        if (iVar1 != 0) {
          FUN_0047bb80(iVar1,0xc);
        }
        *piVar2 = *piVar2 + -1;
        iVar1 = *(int *)*puVar6;
      }
      puVar4 = (undefined4 *)*puVar6;
      if (puVar4 != (undefined4 *)0x0) {
        iVar1 = puVar4[1];
        while (iVar1 != 0) {
          puVar4[1] = *(undefined4 *)(iVar1 + 4);
          if (iVar1 != 0) {
            FUN_0047bb80(iVar1,0xc);
          }
          iVar1 = puVar4[1];
        }
        *puVar4 = 0;
        puVar4[2] = 0;
        FUN_00423dd0(puVar4);
      }
      puVar6 = puVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  puVar6 = (undefined4 *)param_1[0x14f];
  if (puVar6 != (undefined4 *)0x0) {
    piVar2 = puVar6 + 1;
    *piVar2 = *piVar2 + -1;
    if ((*piVar2 == 0) && (puVar6 != (undefined4 *)0x0)) {
      (**(code **)*puVar6)(1);
    }
  }
  iVar5 = 0x28;
  puVar6 = param_1 + 0x143;
  do {
    puVar6[-7] = &PTR_FUN_0061eb44;
    if (puVar6[-2] != 0) {
      FUN_004019a0();
    }
    puVar4 = (undefined4 *)puVar6[-3];
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = puVar4 + 1;
      *piVar2 = *piVar2 + -1;
      if ((*piVar2 == 0) && (puVar4 != (undefined4 *)0x0)) {
        (**(code **)*puVar4)(1);
      }
    }
    if (puVar6[-6] != 0) {
      FUN_004019a0();
    }
    iVar5 = iVar5 + -1;
    puVar6 = puVar6 + -7;
  } while (iVar5 != 0);
  *param_1 = &PTR_FUN_00618cb0;
  DAT_00667390 = DAT_00667390 + -1;
  return;
}


