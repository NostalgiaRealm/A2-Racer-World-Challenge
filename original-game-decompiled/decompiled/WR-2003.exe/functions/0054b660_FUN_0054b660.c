
/* ==== FUN_0054b660 @ 0054b660 ==== 
 * signature: undefined FUN_0054b660(void)
 * body: 0054b660-0054b68d;0054b68f-0054ba5b
 */

int FUN_0054b660(int *param_1,int param_2)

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
  
  if (DAT_006645ec == 0) {
    iVar1 = FUN_00423d90(0x20);
    if (iVar1 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  piVar5 = param_1;
  FUN_004774b0(local_30,s__s_0_ini_0064e294,*param_1 + 6);
  FUN_00477f50(s_vehicle_00643908);
  iVar1 = param_2;
  FUN_00482570(local_34,local_30,&param_1);
  FUN_004780a0();
  local_2c = FUN_00478970(local_34);
  piVar5[0x11] = 0;
  FUN_0054ba60(&local_40,piVar5[0xf]);
  FUN_00477f20();
  iVar2 = FUN_004797f0(local_40 + 6);
  if (iVar2 != 0) {
    puVar9 = &param_2;
    FUN_0047a670(s_graphicsinifilename_00645f40,&DAT_006633a4);
    uVar3 = FUN_0047b470(puVar9);
    FUN_004780e0(uVar3);
    FUN_004780a0();
    if (*(short *)((int)param_1 + 2) != 0) {
      FUN_00477f50(s_vehicle_00643908);
      FUN_00482570(local_44,&param_1,&param_2);
      FUN_004780a0();
      iVar2 = FUN_00478720(local_44,0);
      if (iVar2 != 0) {
        piVar5[0x11] = iVar2;
      }
      FUN_004780a0();
    }
  }
  FUN_004780a0();
  FUN_004780a0();
  local_28[0] = s_physics_00639ff8[0];
  local_28[1] = s_physics_00639ff8[1];
  local_28[2] = s_physics_00639ff8[2];
  local_28[3] = s_physics_00639ff8[3];
  local_24[0] = s_physics_00639ff8[4];
  local_24[1] = s_physics_00639ff8[5];
  local_24[2] = s_physics_00639ff8[6];
  local_24[3] = s_physics_00639ff8[7];
  FUN_004797f0(local_28);
  puVar8 = local_38;
  local_4c = (undefined4 *)0x0;
  FUN_0047a670(s_physicscheapfilename_0064e27c,&DAT_006633a4);
  FUN_0047b470(puVar8);
  FUN_00477f50(s_vehicle_00643908);
  FUN_00482570(local_3c,local_38,&param_1);
  FUN_004780a0();
  FUN_00505970(3);
  FUN_00477f50(s_TrafficBox_0064e270);
  uVar11 = 0;
  uVar4 = extraout_ECX;
  FUN_00477f50(&DAT_006633a4);
  ppuVar10 = &local_4c;
  puVar9 = &param_1;
  uVar3 = extraout_ECX_00;
  FUN_0041b670(0);
  puVar8 = local_3c;
  FUN_0054b4c0(puVar8,uVar3,puVar9,ppuVar10,uVar4,uVar11);
  FUN_004873d0(puVar8,uVar3,puVar9,ppuVar10,uVar4,uVar11);
  FUN_004780a0();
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
  FUN_0048bb40(&param_1,local_4c);
  puVar9 = &param_1;
  uVar3 = FUN_0048b9d0(&param_2,local_4c,puVar9);
  FUN_00478c00(uVar3,puVar9);
  FUN_004780a0();
  FUN_004780a0();
  uVar3 = *(undefined4 *)(iVar1 + 8);
  uVar4 = *(undefined4 *)(iVar1 + 0xc);
  puVar8 = local_20;
  uVar11 = uVar4;
  FUN_0050fda0(&local_4c);
  iVar2 = FUN_0054bab0(uVar4,puVar8,uVar11,uVar3);
  FUN_0054c370(piVar5,iVar1);
  if ((*(uint *)(iVar2 + 8) >> 3 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(iVar2 + 0x6c);
  }
  FUN_0048cd40(uVar3);
  FUN_004780e0(piVar5 + 1);
  uVar3 = extraout_ECX_01;
  FUN_004b23a0(0);
  uVar11 = 1;
  uVar4 = FUN_004a8f30(1,uVar3);
  puVar9 = &param_1;
  FUN_0040f4b0(puVar9,uVar4);
  piVar5 = (int *)FUN_004b00e0(puVar9,uVar4,uVar11,uVar3);
  if (*piVar5 != 0) {
    piVar6 = (int *)(*piVar5 + 4);
    *piVar6 = *piVar6 + 1;
  }
  puVar9 = *(undefined4 **)(iVar2 + 0x26c);
  if (((puVar9 != (undefined4 *)0x0) && (iVar1 = puVar9[1], puVar9[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar9[1] = 0xffffffff, puVar9 != (undefined4 *)0x0)) {
    (**(code **)*puVar9)(1);
  }
  *(int *)(iVar2 + 0x26c) = *piVar5;
  if (param_1 != (int *)0x0) {
    iVar1 = param_1[1];
    param_1[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (param_1[1] = -1, param_1 != (int *)0x0)) {
      (**(code **)*param_1)(1);
    }
  }
  iVar1 = *(int *)(*(int *)(iVar2 + 0x88) + 0x14);
  *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) | *(uint *)(local_48 + 0x34);
  FUN_00478e90();
  FUN_00478ca0();
  FUN_00505a60();
  FUN_004780a0();
  FUN_004780a0();
  if (((local_4c != (undefined4 *)0x0) &&
      (iVar1 = local_4c[1], local_4c[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (local_4c != (undefined4 *)0x0)) {
    (**(code **)*local_4c)(1);
  }
  FUN_004780a0();
  FUN_004780a0();
  return iVar2;
}


