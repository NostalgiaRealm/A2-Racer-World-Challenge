
/* ==== FUN_00412670 @ 00412670 ==== 
 * signature: undefined FUN_00412670(void)
 * body: 00412670-00412b40
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 *
FUN_00412670(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined2 extraout_var;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 extraout_ECX;
  byte bVar8;
  int local_20 [2];
  undefined **local_18;
  undefined4 local_4;
  
  local_4 = 0;
  iVar4 = FUN_00504820();
  if (iVar4 < 1) {
    *param_1 = 0;
    return param_1;
  }
  iVar4 = FUN_005047d0(param_4);
  if (iVar4 == 0) {
    *param_1 = 0;
    return param_1;
  }
  FUN_004ff790();
  cVar3 = FUN_00497020(CONCAT22(extraout_var,*(undefined2 *)(param_3 + 0x20)),param_2);
  if (cVar3 == '\0') {
    *param_1 = 0;
    return param_1;
  }
  FUN_00475d20(s_InputAction_0062cbdc);
  FUN_0040e630(&param_4);
  FUN_00475e70();
  local_18 = &PTR_FUN_00608bac;
  iVar5 = FUN_00479a60(0x10);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    FUN_00475d20(s_SteerLeft_0062cbd0);
    uVar6 = FUN_0040e5d0(&param_4,100);
  }
  bVar2 = iVar5 != 0;
  FUN_0040e780(uVar6);
  if (bVar2) {
    FUN_00475e70();
  }
  bVar8 = !bVar2 && bVar2;
  iVar5 = FUN_00479a60(0x10);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    FUN_00475d20(s_SteerRight_0062cbc4);
    bVar8 = bVar8 | 2;
    uVar6 = FUN_0040e5d0(&param_4,0x65);
  }
  FUN_0040e780(uVar6);
  if ((bVar8 & 2) != 0) {
    bVar8 = bVar8 & 0xfd;
    FUN_00475e70();
  }
  iVar5 = FUN_00479a60(0x10);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    FUN_00475d20(s_Throttle_0062cbb8);
    bVar8 = bVar8 | 4;
    uVar6 = FUN_0040e5d0(&param_4,0x66);
  }
  FUN_0040e780(uVar6);
  if ((bVar8 & 4) != 0) {
    bVar8 = bVar8 & 0xfb;
    FUN_00475e70();
  }
  iVar5 = FUN_00479a60(0x10);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    FUN_00475d20(s_Brake_0062cbb0);
    bVar8 = bVar8 | 8;
    uVar6 = FUN_0040e5d0(&param_4,0x67);
  }
  FUN_0040e780(uVar6);
  if ((bVar8 & 8) != 0) {
    bVar8 = bVar8 & 0xf7;
    FUN_00475e70();
  }
  iVar5 = FUN_00479a60(0x10);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    FUN_00475d20(s_Turbo_0062cba8);
    bVar8 = bVar8 | 0x10;
    uVar6 = FUN_0040e5d0(&param_4,0x68);
  }
  FUN_0040e780(uVar6);
  if ((bVar8 & 0x10) != 0) {
    bVar8 = bVar8 & 0xef;
    FUN_00475e70();
  }
  iVar5 = FUN_00479a60(0x10);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    FUN_00475d20(s_NextCamera_0062cb9c);
    bVar8 = bVar8 | 0x20;
    uVar6 = FUN_0040e5d0(&param_4,0x69);
  }
  FUN_0040e780(uVar6);
  if ((bVar8 & 0x20) != 0) {
    bVar8 = bVar8 & 0xdf;
    FUN_00475e70();
  }
  iVar5 = FUN_00479a60(0x10);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    FUN_00475d20(s_Respawn_0062cb94);
    bVar8 = bVar8 | 0x40;
    uVar6 = FUN_0040e5d0(&param_4,0x6a);
  }
  FUN_0040e780(uVar6);
  if ((bVar8 & 0x40) != 0) {
    bVar8 = bVar8 & 0xbf;
    FUN_00475e70();
  }
  iVar5 = FUN_00479a60(0x10);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    FUN_00475d20(s_Pause_0062cb8c);
    bVar8 = bVar8 | 0x80;
    uVar6 = FUN_0040e5d0(&param_4,0x6b);
  }
  FUN_0040e780(uVar6);
  if ((char)bVar8 < '\0') {
    FUN_00475e70();
  }
  iVar5 = FUN_00479a60(0x10);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    FUN_00475d20(&DAT_0062cb84);
    uVar6 = FUN_0040e5d0(&param_4,0x6c);
  }
  FUN_0040e780(uVar6);
  if (iVar5 != 0) {
    FUN_00475e70();
  }
  iVar5 = FUN_00479a60(0x10);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    FUN_00475d20(s_HandBrake_0062cb78);
    uVar6 = FUN_0040e5d0(&param_4,0x6d);
  }
  FUN_0040e780(uVar6);
  if (iVar5 != 0) {
    FUN_00475e70();
  }
  uVar6 = param_5;
  FUN_00496df0(local_20,param_5);
  if (local_20[0] == 0) {
    piVar7 = (int *)FUN_004970d0(&param_4,uVar6,iVar4 + 4);
    if (*piVar7 != 0) {
      piVar1 = (int *)(*piVar7 + 4);
      *piVar1 = *piVar1 + 1;
    }
    if (local_20[0] != 0) {
      FUN_00401e10();
    }
    local_20[0] = *piVar7;
    if (param_4 != 0) {
      FUN_00401e10();
    }
    if (local_20[0] == 0) {
      *param_1 = 0;
      goto LAB_00412b23;
    }
  }
  FUN_00497070(*(undefined2 *)(param_3 + 0x20),param_2);
  iVar5 = 0;
  local_20[1] = 0;
  if (*(short *)(iVar4 + 0xc) != 0) {
    do {
      uVar6 = FUN_00496570(&param_3,*(undefined4 *)(*(int *)(iVar4 + 8) + iVar5 * 4));
      FUN_0050ab40(uVar6);
      FUN_0041b5d0();
      uVar6 = extraout_ECX;
      FUN_004bf620(local_20 + 1);
      FUN_0048b790(uVar6);
      FUN_00495ba0(uVar6);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar4 + 0xc));
  }
  FUN_004bf620(local_20);
  FUN_0041b5d0();
LAB_00412b23:
  FUN_0041b5d0();
  FUN_0040e6f0();
  return param_1;
}


