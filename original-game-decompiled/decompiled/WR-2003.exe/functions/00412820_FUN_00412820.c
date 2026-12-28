
/* ==== FUN_00412820 @ 00412820 ==== 
 * signature: undefined FUN_00412820(void)
 * body: 00412820-00412cf1
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 *
FUN_00412820(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined2 extraout_var;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  int local_20 [2];
  undefined **local_18;
  undefined4 local_4;
  
  local_4 = 0;
  iVar3 = FUN_005093d0();
  if (iVar3 < 1) {
    *param_1 = 0;
    return param_1;
  }
  iVar3 = FUN_00509380(param_4);
  if (iVar3 == 0) {
    *param_1 = 0;
    return param_1;
  }
  FUN_00504260();
  cVar2 = FUN_00499440(CONCAT22(extraout_var,*(undefined2 *)(param_3 + 0x20)),param_2);
  if (cVar2 == '\0') {
    *param_1 = 0;
    return param_1;
  }
  FUN_00477f50(s_InputAction_0063ac94);
  FUN_0040e850(&param_4);
  FUN_004780a0();
  local_18 = &PTR_FUN_00614bac;
  iVar4 = FUN_0047bbc0(0x10);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00477f50(s_SteerLeft_0063ac88);
    uVar5 = FUN_0040e7f0(&param_4,100);
  }
  FUN_0040e9a0(uVar5);
  if (iVar4 != 0) {
    FUN_004780a0();
  }
  iVar4 = FUN_0047bbc0(0x10);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00477f50(s_SteerRight_0063ac7c);
    uVar5 = FUN_0040e7f0(&param_4,0x65);
  }
  FUN_0040e9a0(uVar5);
  if (iVar4 != 0) {
    FUN_004780a0();
  }
  iVar4 = FUN_0047bbc0(0x10);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00477f50(s_Throttle_0063ac70);
    uVar5 = FUN_0040e7f0(&param_4,0x66);
  }
  FUN_0040e9a0(uVar5);
  if (iVar4 != 0) {
    FUN_004780a0();
  }
  iVar4 = FUN_0047bbc0(0x10);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00477f50(s_Brake_0063ac68);
    uVar5 = FUN_0040e7f0(&param_4,0x67);
  }
  FUN_0040e9a0(uVar5);
  if (iVar4 != 0) {
    FUN_004780a0();
  }
  iVar4 = FUN_0047bbc0(0x10);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00477f50(s_Turbo_0063ac60);
    uVar5 = FUN_0040e7f0(&param_4,0x68);
  }
  FUN_0040e9a0(uVar5);
  if (iVar4 != 0) {
    FUN_004780a0();
  }
  iVar4 = FUN_0047bbc0(0x10);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00477f50(s_NextCamera_0063ac54);
    uVar5 = FUN_0040e7f0(&param_4,0x69);
  }
  FUN_0040e9a0(uVar5);
  if (iVar4 != 0) {
    FUN_004780a0();
  }
  iVar4 = FUN_0047bbc0(0x10);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00477f50(s_Respawn_0063ac4c);
    uVar5 = FUN_0040e7f0(&param_4,0x6a);
  }
  FUN_0040e9a0(uVar5);
  if (iVar4 != 0) {
    FUN_004780a0();
  }
  iVar4 = FUN_0047bbc0(0x10);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00477f50(s_Pause_0063ac44);
    uVar5 = FUN_0040e7f0(&param_4,0x6b);
  }
  FUN_0040e9a0(uVar5);
  if (iVar4 != 0) {
    FUN_004780a0();
  }
  iVar4 = FUN_0047bbc0(0x10);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00477f50(&DAT_0063ac3c);
    uVar5 = FUN_0040e7f0(&param_4,0x6c);
  }
  FUN_0040e9a0(uVar5);
  if (iVar4 != 0) {
    FUN_004780a0();
  }
  iVar4 = FUN_0047bbc0(0x10);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00477f50(s_HandBrake_0063ac30);
    uVar5 = FUN_0040e7f0(&param_4,0x6d);
  }
  FUN_0040e9a0(uVar5);
  if (iVar4 != 0) {
    FUN_004780a0();
  }
  uVar5 = param_5;
  FUN_00499200(local_20,param_5);
  if (local_20[0] == 0) {
    piVar6 = (int *)FUN_004994e0(&param_4,uVar5,iVar3 + 4);
    if (*piVar6 != 0) {
      piVar1 = (int *)(*piVar6 + 4);
      *piVar1 = *piVar1 + 1;
    }
    if (local_20[0] != 0) {
      FUN_00401e50();
    }
    local_20[0] = *piVar6;
    if (param_4 != 0) {
      FUN_00401e50();
    }
    if (local_20[0] == 0) {
      *param_1 = 0;
      goto LAB_00412cd4;
    }
  }
  FUN_00499490(*(undefined2 *)(param_3 + 0x20),param_2);
  iVar4 = 0;
  local_20[1] = 0;
  if (*(short *)(iVar3 + 0xc) != 0) {
    do {
      uVar5 = FUN_00498900(&param_3,*(undefined4 *)(*(int *)(iVar3 + 8) + iVar4 * 4));
      FUN_0041b5b0(uVar5);
      FUN_0041bad0();
      uVar5 = extraout_ECX;
      FUN_0050fda0(local_20 + 1);
      FUN_004e1fc0(uVar5);
      FUN_00497f20(uVar5);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(iVar3 + 0xc));
  }
  FUN_0050fda0(local_20);
  FUN_0041bad0();
LAB_00412cd4:
  FUN_0041bad0();
  FUN_0040e910();
  return param_1;
}


