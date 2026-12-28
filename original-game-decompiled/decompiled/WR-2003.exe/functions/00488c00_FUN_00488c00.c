
/* ==== FUN_00488c00 @ 00488c00 ==== 
 * signature: undefined FUN_00488c00(void)
 * body: 00488c00-00488ce3
 */

undefined4 * __thiscall FUN_00488c00(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  puVar1 = (undefined4 *)param_1[2];
  *param_1 = &PTR_FUN_00617bd0;
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = 0;
    if (*(ushort *)(puVar1 + 1) != 0) {
      piVar4 = (int *)*puVar1;
      do {
        if ((undefined4 *)*piVar4 == param_1) {
          ((undefined4 *)*piVar4)[2] = 0;
          FUN_0047b740(iVar2,1);
          break;
        }
        iVar2 = iVar2 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar2 < (int)(uint)*(ushort *)(puVar1 + 1));
    }
  }
  uVar6 = 0;
  if (param_1[6] != 0) {
    do {
      uVar3 = param_1[5];
      uVar5 = 0;
      if (uVar3 != 0) {
        do {
          iVar2 = *(int *)(param_1[4] + (uVar3 * uVar6 + uVar5) * 4);
          if (iVar2 != 0) {
            FUN_00488cf0();
            FUN_00423dd0(iVar2);
          }
          uVar3 = param_1[5];
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar3);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)param_1[6]);
  }
  if (param_1[4] != 0) {
    FUN_00423dd0(param_1[4]);
  }
  puVar1 = (undefined4 *)param_1[10];
  if (puVar1 != (undefined4 *)0x0) {
    piVar4 = puVar1 + 1;
    *piVar4 = *piVar4 + -1;
    if ((*piVar4 == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  puVar1 = (undefined4 *)param_1[8];
  if (puVar1 != (undefined4 *)0x0) {
    piVar4 = puVar1 + 1;
    *piVar4 = *piVar4 + -1;
    if ((*piVar4 == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  FUN_004780a0();
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


