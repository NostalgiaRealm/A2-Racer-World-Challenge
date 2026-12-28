
/* ==== FUN_00545ef0 @ 00545ef0 ==== 
 * signature: undefined FUN_00545ef0(void)
 * body: 00545ef0-005462df
 */

int FUN_00545ef0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int *piVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 **ppuVar10;
  undefined4 uVar11;
  undefined4 *local_4c;
  int local_48;
  undefined1 local_44 [4];
  int local_40;
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined4 local_2c;
  char local_28 [4];
  char local_24 [4];
  undefined1 local_20 [32];
  
  if (DAT_006560b8 == 0) {
    iVar1 = thunk_FUN_00479a60(0x20);
    if (iVar1 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  piVar5 = param_1;
  FUN_00475330(local_30,s__s_0_ini_0063fcac,*param_1 + 6);
  FUN_00475d20(s_vehicle_006355b8);
  iVar1 = param_2;
  FUN_004804f0(local_34,local_30,&param_1);
  FUN_00475e70();
  local_2c = FUN_004766f0(local_34);
  piVar5[0x11] = 0;
  FUN_005462e0(&local_40,piVar5[0xf]);
  FUN_00475cf0();
  iVar2 = FUN_004774d0(local_40 + 6);
  if (iVar2 != 0) {
    puVar9 = &param_2;
    FUN_00478330(s_graphicsinifilename_00637b20,&DAT_00654ebc);
    uVar3 = FUN_00479110(puVar9);
    FUN_00475eb0(uVar3);
    FUN_00475e70();
    if (*(short *)((int)param_1 + 2) != 0) {
      FUN_00475d20(s_vehicle_006355b8);
      FUN_004804f0(local_44,&param_1,&param_2);
      FUN_00475e70();
      iVar2 = FUN_004764b0(local_44,0);
      if (iVar2 != 0) {
        piVar5[0x11] = iVar2;
      }
      FUN_00475e70();
    }
  }
  FUN_00475e70();
  FUN_00475e70();
  local_28[0] = s_physics_0062bf80[0];
  local_28[1] = s_physics_0062bf80[1];
  local_28[2] = s_physics_0062bf80[2];
  local_28[3] = s_physics_0062bf80[3];
  local_24[0] = s_physics_0062bf80[4];
  local_24[1] = s_physics_0062bf80[5];
  local_24[2] = s_physics_0062bf80[6];
  local_24[3] = s_physics_0062bf80[7];
  FUN_004774d0(local_28);
  puVar8 = local_38;
  local_4c = (undefined4 *)0x0;
  FUN_00478330(s_physicscheapfilename_0063fc94,&DAT_00654ebc);
  FUN_00479110(puVar8);
  FUN_00475d20(s_vehicle_006355b8);
  FUN_004804f0(local_3c,local_38,&param_1);
  FUN_00475e70();
  FUN_00500e70(3);
  FUN_00475d20(s_TrafficBox_0063fc88);
  uVar11 = 0;
  uVar4 = extraout_ECX;
  FUN_00475d20(&DAT_00654ebc);
  ppuVar10 = &local_4c;
  puVar9 = &param_1;
  uVar3 = extraout_ECX_00;
  FUN_0041b5b0(0);
  puVar8 = local_3c;
  FUN_00545d60(puVar8,uVar3,puVar9,ppuVar10,uVar4,uVar11);
  FUN_004851c0(puVar8,uVar3,puVar9,ppuVar10,uVar4,uVar11);
  FUN_00475e70();
  local_4c[0x14] = piVar5[3];
  local_4c[0x15] = piVar5[4];
  local_4c[0x16] = piVar5[5];
  piVar6 = piVar5 + 6;
  piVar7 = local_4c + 0xb;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 1;
  }
  FUN_004898b0(&param_1,local_4c);
  puVar9 = &param_1;
  uVar3 = FUN_00489760(&param_2,local_4c,puVar9);
  FUN_00476930(uVar3,puVar9);
  FUN_00475e70();
  FUN_00475e70();
  uVar3 = *(undefined4 *)(iVar1 + 8);
  uVar4 = *(undefined4 *)(iVar1 + 0xc);
  puVar8 = local_20;
  uVar11 = uVar4;
  FUN_004bf620(&local_4c);
  iVar2 = FUN_00546330(uVar4,puVar8,uVar11,uVar3);
  FUN_00546bb0(piVar5,iVar1);
  if ((*(uint *)(iVar2 + 8) >> 3 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(iVar2 + 0x6c);
  }
  FUN_0048abc0(uVar3);
  FUN_00475eb0(piVar5 + 1);
  uVar3 = extraout_ECX_01;
  FUN_004af780(0);
  uVar11 = 1;
  uVar4 = FUN_004a6880(1,uVar3);
  puVar9 = &param_1;
  FUN_0040f290(puVar9,uVar4);
  piVar5 = (int *)FUN_004ad5a0(puVar9,uVar4,uVar11,uVar3);
  if (*piVar5 != 0) {
    piVar6 = (int *)(*piVar5 + 4);
    *piVar6 = *piVar6 + 1;
  }
  puVar9 = *(undefined4 **)(iVar2 + 0x26c);
  if ((puVar9 != (undefined4 *)0x0) && (iVar1 = puVar9[1], puVar9[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar9[1] = 0xffffffff;
    (**(code **)*puVar9)(1);
  }
  *(int *)(iVar2 + 0x26c) = *piVar5;
  if (param_1 != (int *)0x0) {
    iVar1 = param_1[1];
    param_1[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      param_1[1] = -1;
      (**(code **)*param_1)(1);
    }
  }
  iVar1 = *(int *)(*(int *)(iVar2 + 0x88) + 0x14);
  *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) | *(uint *)(local_48 + 0x34);
  FUN_00476b90();
  FUN_004769d0();
  FUN_00500f60();
  FUN_00475e70();
  FUN_00475e70();
  if ((local_4c != (undefined4 *)0x0) &&
     (iVar1 = local_4c[1], local_4c[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*local_4c)(1);
  }
  FUN_00475e70();
  FUN_00475e70();
  return iVar2;
}


