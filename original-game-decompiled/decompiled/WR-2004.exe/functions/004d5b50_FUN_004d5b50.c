
/* ==== FUN_004d5b50 @ 004d5b50 ==== 
 * signature: undefined FUN_004d5b50(void)
 * body: 004d5b50-004d5f3f
 */

void __thiscall FUN_004d5b50(int param_1,uint param_2,undefined4 param_3,int *param_4)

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
  undefined4 local_c;
  undefined2 local_8;
  ushort local_6;
  
  local_24 = (char  [4])s_physics_0062bf80._0_4_;
  iVar8 = 0;
  local_20._0_4_ = s_physics_0062bf80._4_4_;
  local_50 = (undefined4 *)0x0;
  if (DAT_006560b8 == 0) {
    iVar2 = thunk_FUN_00479a60(0x20);
    if (iVar2 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  FUN_00475330(local_4c,s__s__d_ini_00634ef4,*(int *)(param_2 + 0xc) + 6,
               *(undefined4 *)(param_2 + 0x54));
  FUN_00475d20(s_vehicle_006355b8);
  uVar3 = FUN_004804f0(local_3c,local_4c,&param_2);
  FUN_004766f0(uVar3);
  FUN_00475e70();
  FUN_00475e70();
  iVar2 = FUN_004774d0(local_24);
  local_28 = iVar2;
  FUN_00475cf0();
  FUN_00475cf0();
  param_2 = CONCAT31(param_2._1_3_,1);
  if (iVar2 == 0) {
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
    if (local_50 == (undefined4 *)0x0) {
      return;
    }
    iVar8 = local_50[1] + -1;
    local_50[1] = iVar8;
  }
  else {
    uVar3 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x88) + 0x14) + 0xc);
    piVar9 = (int *)(param_1 + 0x254);
    uVar4 = *(ushort *)(param_1 + 600) + 1;
    if (*(ushort *)(param_1 + 0x25a) < uVar4) {
      uVar5 = FUN_004bf5f0(uVar4);
      FUN_0048bc30(uVar5);
    }
    puVar6 = (undefined4 *)(*piVar9 + (uint)*(ushort *)(param_1 + 600) * 4);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = uVar3;
    }
    *(short *)(param_1 + 600) = *(short *)(param_1 + 600) + 1;
    do {
      uVar3 = FUN_00475330(local_38,s_PhysicsAltNifFilename_d_00637b90,iVar8);
      FUN_00475eb0(uVar3);
      FUN_00475e70();
      puVar10 = local_34;
      FUN_00478330(local_54 + 6,&DAT_00631614);
      uVar3 = FUN_00479110(puVar10);
      FUN_00475eb0(uVar3);
      FUN_00475e70();
      iVar2 = __strcmpi((char *)(local_58 + 6),&DAT_00631614);
      if (iVar2 == 0) {
        param_2 = param_2 & 0xffffff00;
      }
      else {
        FUN_00475d20(s_vehicle_006355b8);
        uVar3 = FUN_004804f0(local_30,&local_58,local_48);
        FUN_00475eb0(uVar3);
        FUN_00475e70();
        FUN_00475e70();
        FUN_00475d20(s_Car_Humvee_00637ae4);
        ppuVar12 = &local_50;
        puVar10 = local_44;
        puVar11 = puVar10;
        FUN_0041b5b0(0);
        cVar1 = FUN_00489ad0(&local_58,puVar10,puVar11,ppuVar12);
        FUN_00475e70();
        if (cVar1 == '\x01') {
          FUN_004abca0(local_50);
          puVar6 = (undefined4 *)FUN_004ac680(0,0);
          FUN_00475330(local_3c,s__sSkin_d_00637b84,*param_4 + 6,iVar8);
          local_2c = FUN_004941c0(local_3c,*(undefined2 *)(puVar6 + 1),*puVar6);
          uVar4 = (uint)*(ushort *)(param_1 + 600);
          if ((uint)*(ushort *)(param_1 + 0x25a) < uVar4 + 1) {
            uVar7 = uVar4;
            if (uVar4 < 2) {
              uVar7 = 1;
            }
            local_40 = uVar4 + uVar7;
            if ((uint)DAT_00631b00 < uVar4 + uVar7) {
              local_40 = (uint)DAT_00631b00;
            }
            iVar2 = FUN_0048be90(&local_40);
            FUN_004796b0(*piVar9,*piVar9 + (uint)*(ushort *)(param_1 + 600) * 4,iVar2);
            FUN_00479a20(*piVar9,(uint)*(ushort *)(param_1 + 0x25a) << 2);
            *piVar9 = iVar2;
            *(undefined2 *)(param_1 + 0x25a) = (undefined2)local_40;
          }
          puVar6 = (undefined4 *)(*piVar9 + (uint)*(ushort *)(param_1 + 600) * 4);
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = local_2c;
          }
          *(short *)(param_1 + 600) = *(short *)(param_1 + 600) + 1;
          FUN_00475e70();
          FUN_00479a20(local_c,(uint)local_6 << 2);
          local_8 = 0;
          local_6 = 0;
          local_c = 0;
          FUN_00479a20(local_14,(uint)local_e * 0xc);
          local_10 = 0;
          local_e = 0;
          local_14 = 0;
          FUN_00475e70();
        }
      }
      iVar8 = iVar8 + 1;
    } while ((char)param_2 == '\x01');
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
    if (local_50 == (undefined4 *)0x0) {
      return;
    }
    iVar8 = local_50[1] + -1;
    local_50[1] = iVar8;
  }
  if (iVar8 == 0) {
    (**(code **)*local_50)(1);
  }
  return;
}


