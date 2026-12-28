
/* ==== FUN_00611cb0 @ 00611cb0 ==== 
 * signature: undefined FUN_00611cb0(void)
 * body: 00611cb0-00611e3f
 */

undefined4 * __fastcall FUN_00611cb0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  FUN_0056a990();
  param_1[3] = 0;
  *param_1 = &PTR_FUN_00620654;
  iVar4 = FUN_0047bb40(0x3c);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00592db0();
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if (param_1[3] != 0) {
    FUN_004019a0();
  }
  param_1[3] = iVar4;
  piVar5 = (int *)FUN_0047bb40(0x20);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    FUN_00407c90();
    *piVar5 = (int)&PTR_FUN_006148a0;
    piVar5[6] = 0;
    piVar5[7] = 1;
  }
  piVar5[6] = 0;
  piVar5[7] = 0;
  iVar4 = param_1[3];
  if (piVar5 != (int *)0x0) {
    iVar6 = (**(code **)(*piVar5 + 0x2c))();
    piVar2 = (int *)(iVar4 + 8 + iVar6 * 4);
    piVar5[1] = piVar5[1] + 1;
    if (*piVar2 != 0) {
      FUN_004019a0();
    }
    *piVar2 = (int)piVar5;
  }
  iVar4 = FUN_0047bb40(0x5c);
  if (iVar4 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_00583200();
  }
  piVar5[0x10] = 0x3e800000;
  piVar5[0x11] = 0x3e800000;
  piVar5[0x12] = 0x3e800000;
  piVar5[0x14] = 0x3e800000;
  piVar5[0x15] = piVar5[0x15] + 2;
  iVar4 = param_1[3];
  if (piVar5 != (int *)0x0) {
    iVar6 = (**(code **)(*piVar5 + 0x2c))();
    piVar2 = (int *)(iVar4 + 8 + iVar6 * 4);
    piVar5[1] = piVar5[1] + 1;
    if (*piVar2 != 0) {
      FUN_004019a0();
    }
    *piVar2 = (int)piVar5;
  }
  piVar5 = (int *)FUN_00423d90(0x18);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    FUN_0058f450();
    *(undefined2 *)(piVar5 + 5) = 0;
    *piVar5 = (int)&PTR_FUN_0061f370;
    FUN_00407c60(1,0);
  }
  *(ushort *)(piVar5 + 5) = *(ushort *)(piVar5 + 5) & 0xfffe;
  iVar4 = param_1[3];
  if (piVar5 != (int *)0x0) {
    iVar6 = (**(code **)(*piVar5 + 0x2c))();
    piVar2 = (int *)(iVar4 + 8 + iVar6 * 4);
    piVar5[1] = piVar5[1] + 1;
    puVar3 = (undefined4 *)*piVar2;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
    }
    *piVar2 = (int)piVar5;
  }
  return param_1;
}


