
/* ==== FUN_004a40d0 @ 004a40d0 ==== 
 * signature: undefined FUN_004a40d0(void)
 * body: 004a40d0-004a4221
 */

undefined4 * FUN_004a40d0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int local_8 [2];
  
  iVar7 = *(int *)(param_1 + 0xc);
  local_8[1] = 0;
  FUN_00475d20(s_SkyBox_0062b788);
  iVar3 = FUN_004c3680(local_10,&param_1);
  if (((char)param_1 == '\0') || (iVar3 < 0)) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(*(int *)(iVar7 + 0x14) + iVar3 * 4);
  }
  FUN_00475e70();
  puVar4 = (undefined4 *)thunk_FUN_00479a60(0x90);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    uVar5 = FUN_00475330(local_c,s_Skybox_d_00634c00,*(undefined4 *)(iVar7 + 0xc));
    FUN_0049d650(uVar5,iVar7);
    puVar4[0x22] = 0;
    puVar4[0x23] = 0;
    *puVar4 = &PTR_FUN_0060c68c;
    FUN_0049e900(1);
    FUN_00475e70();
  }
  iVar3 = *(int *)(iVar7 + 0x3c);
  if (iVar3 != 0) {
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    puVar2 = (undefined4 *)puVar4[0x22];
    if (puVar2 != (undefined4 *)0x0) {
      piVar6 = puVar2 + 1;
      *piVar6 = *piVar6 + -1;
      if (*piVar6 == 0) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
    }
    puVar4[0x22] = *(undefined4 *)(iVar7 + 0x3c);
    piVar6 = (int *)FUN_004a3c40(local_8);
    if (*piVar6 != 0) {
      piVar1 = (int *)(*piVar6 + 4);
      *piVar1 = *piVar1 + 1;
    }
    puVar2 = (undefined4 *)puVar4[0x23];
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
    }
    puVar4[0x23] = *piVar6;
    if ((local_8[0] != 0) &&
       (iVar7 = *(int *)(local_8[0] + 4) + -1, *(int *)(local_8[0] + 4) = iVar7, iVar7 == 0)) {
      FUN_00401e00();
    }
  }
  return puVar4;
}


