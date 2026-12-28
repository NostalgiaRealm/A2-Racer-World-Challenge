
/* ==== FUN_004d9b20 @ 004d9b20 ==== 
 * signature: undefined FUN_004d9b20(void)
 * body: 004d9b20-004d9f3d
 */

void __thiscall FUN_004d9b20(int param_1,uint param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined4 **ppuVar12;
  int local_58;
  int local_54;
  undefined4 *local_50;
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  uint local_40;
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined4 local_2c;
  int local_28;
  char local_24 [4];
  char local_20 [12];
  undefined4 local_14;
  undefined2 local_10;
  ushort local_e;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 local_8;
  uint local_6;
  
  local_24 = (char  [4])s_physics_00639ff8._0_4_;
  iVar8 = 0;
  local_20._0_4_ = s_physics_00639ff8._4_4_;
  local_50 = (undefined4 *)0x0;
  if (DAT_006645ec == 0) {
    iVar2 = FUN_00423d90(0x20);
    if (iVar2 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  FUN_004774b0(local_4c,s__s__d_ini_00643248,*(int *)(param_2 + 0xc) + 6,
               *(undefined4 *)(param_2 + 0x54));
  FUN_00477f50(s_vehicle_00643908);
  uVar3 = FUN_00482570(local_3c,local_4c,&param_2);
  FUN_00478970(uVar3);
  FUN_004780a0();
  FUN_004780a0();
  iVar2 = FUN_004797f0(local_24);
  local_28 = iVar2;
  FUN_00477f20();
  FUN_00477f20();
  param_2 = CONCAT31(param_2._1_3_,1);
  if (iVar2 == 0) {
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    if (((local_50 != (undefined4 *)0x0) &&
        (iVar8 = local_50[1], local_50[1] = iVar8 + -1, iVar8 + -1 == 0)) &&
       (local_50 != (undefined4 *)0x0)) {
      (**(code **)*local_50)(1);
      return;
    }
  }
  else {
    uVar3 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x88) + 0x14) + 0xc);
    piVar9 = (int *)(param_1 + 0x254);
    uVar4 = *(ushort *)(param_1 + 600) + 1;
    if (*(ushort *)(param_1 + 0x25a) < uVar4) {
      uVar5 = FUN_00558420(uVar4);
      FUN_0048de20(uVar5);
    }
    puVar6 = (undefined4 *)(*piVar9 + (uint)*(ushort *)(param_1 + 600) * 4);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = uVar3;
    }
    *(short *)(param_1 + 600) = *(short *)(param_1 + 600) + 1;
    do {
      uVar3 = FUN_004774b0(local_38,s_PhysicsAltNifFilename_d_00645fb0,iVar8);
      FUN_004780e0(uVar3);
      FUN_004780a0();
      puVar10 = local_34;
      FUN_0047a670(local_54 + 6,&DAT_0063f8bc);
      uVar3 = FUN_0047b470(puVar10);
      FUN_004780e0(uVar3);
      FUN_004780a0();
      iVar2 = __strcmpi((char *)(local_58 + 6),&DAT_0063f8bc);
      if (iVar2 == 0) {
        param_2 = param_2 & 0xffffff00;
      }
      else {
        FUN_00477f50(s_vehicle_00643908);
        uVar3 = FUN_00482570(local_30,&local_58,local_48);
        FUN_004780e0(uVar3);
        FUN_004780a0();
        FUN_004780a0();
        FUN_00477f50(s_Car_Humvee_00645f04);
        ppuVar12 = &local_50;
        puVar10 = local_44;
        puVar11 = puVar10;
        FUN_0041b670(0);
        cVar1 = FUN_0048bd50(&local_58,puVar10,puVar11,ppuVar12);
        FUN_004780a0();
        if (cVar1 == '\x01') {
          FUN_004ae390(local_50);
          puVar6 = (undefined4 *)FUN_004aed90(0,0);
          FUN_004774b0(local_3c,s__sSkin_d_00645fa4,*param_4 + 6,iVar8);
          local_2c = FUN_00496630(local_3c,*(undefined2 *)(puVar6 + 1),*puVar6);
          uVar4 = (uint)*(ushort *)(param_1 + 600);
          if ((uint)*(ushort *)(param_1 + 0x25a) < uVar4 + 1) {
            uVar7 = uVar4;
            if (*(ushort *)(param_1 + 600) < 2) {
              uVar7 = 1;
            }
            local_40 = uVar7 + uVar4;
            if ((uint)DAT_0063fdc4 < uVar7 + uVar4) {
              local_40 = (uint)DAT_0063fdc4;
            }
            iVar2 = FUN_004e3200(&local_40);
            FUN_0054f320(*piVar9,*piVar9 + (uint)*(ushort *)(param_1 + 600) * 4,iVar2);
            FUN_0047bb80(*piVar9,(uint)*(ushort *)(param_1 + 0x25a) << 2);
            *piVar9 = iVar2;
            *(undefined2 *)(param_1 + 0x25a) = (undefined2)local_40;
          }
          puVar6 = (undefined4 *)(*piVar9 + (uint)*(ushort *)(param_1 + 600) * 4);
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = local_2c;
          }
          *(short *)(param_1 + 600) = *(short *)(param_1 + 600) + 1;
          FUN_004780a0();
          FUN_0047bb80(CONCAT22(uStack_a,local_c),(local_6 & 0xffff) << 2);
          local_c = 0;
          uStack_a = 0;
          local_8 = 0;
          local_6 = local_6 & 0xffff0000;
          FUN_0047bb80(local_14,(uint)local_e * 0xc);
          local_10 = 0;
          local_e = 0;
          local_14 = 0;
          FUN_004780a0();
        }
      }
      iVar8 = iVar8 + 1;
    } while ((char)param_2 == '\x01');
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    if (((local_50 != (undefined4 *)0x0) &&
        (iVar8 = local_50[1], local_50[1] = iVar8 + -1, iVar8 + -1 == 0)) &&
       (local_50 != (undefined4 *)0x0)) {
      (**(code **)*local_50)(1);
    }
  }
  return;
}


