
/* ==== FUN_004a8ca0 @ 004a8ca0 ==== 
 * signature: undefined FUN_004a8ca0(void)
 * body: 004a8ca0-004a8fa6
 */

undefined4 __thiscall FUN_004a8ca0(int param_1,int *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined1 local_2c [4];
  int local_28;
  undefined1 local_24 [4];
  uint local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  local_18 = FUN_004774d0(*param_2 + 6);
  puVar9 = &param_3;
  FUN_00478330(DAT_00657160 + 6,&DAT_0063158c);
  FUN_00479110(puVar9);
  uVar2 = FUN_00475480();
  *(undefined4 *)(param_1 + 0x104) = uVar2;
  FUN_00475e70();
  FUN_00475cf0();
  FUN_00475cf0();
  FUN_00475cf0();
  param_3 = 0;
  if (0 < *(int *)(param_1 + 0x104)) {
    do {
      uVar2 = FUN_00475330(local_14,&DAT_00634dbc,DAT_006570f8 + 6,param_3);
      FUN_00475eb0(uVar2);
      FUN_00475e70();
      puVar8 = local_10;
      FUN_00478330(local_28 + 6,&DAT_00654ebc);
      uVar2 = FUN_00479110(puVar8);
      FUN_00475eb0(uVar2);
      FUN_00475e70();
      FUN_00475d20(s_Vehicle_0062bce0);
      puVar8 = local_24;
      puVar7 = local_2c;
      puVar6 = local_c;
      FUN_00480530(puVar6,puVar7,puVar8);
      uVar2 = FUN_004804f0(puVar6,puVar7,puVar8);
      FUN_00475eb0(uVar2);
      FUN_00475e70();
      FUN_00475e70();
      FUN_00475330(&local_1c,s_>>CPhysicsDataSet__ReadUpgradeDa_00635470,(int)param_2 + 6);
      uVar2 = FUN_00475330(local_8,s_PhysicsDebug__s_out_txt_00635458,*(int *)(param_1 + 0x10c) + 6)
      ;
      if ((DAT_00657241 != '\0') && (cVar1 = FUN_00476060(param_1 + 0x110), cVar1 != '\0')) {
        if (*(int *)(param_1 + 0x114) != 0) {
          FUN_00553efb(*(int *)(param_1 + 0x114));
          *(undefined4 *)(param_1 + 0x114) = 0;
        }
        FUN_00475eb0(uVar2);
        *(undefined4 *)(param_1 + 0x114) = 0;
        *(undefined1 *)(param_1 + 0x11c) = 1;
        *(undefined4 *)(param_1 + 0x118) = 0;
      }
      FUN_00475e70();
      if (DAT_00657241 != '\0') {
        if (*(int *)(param_1 + 0x114) == 0) {
          FUN_004ab9a0();
        }
        if ((*(int *)(param_1 + 0x114) != 0) &&
           (FUN_00553791(*(int *)(param_1 + 0x114),&DAT_0062d944,local_1c + 6),
           10 < *(int *)(param_1 + 0x118))) {
          FUN_004ab980();
          *(undefined4 *)(param_1 + 0x118) = 0;
        }
      }
      FUN_00475330(local_4,s_PhysicsDebug__s_out_txt_00635458,*(int *)(param_1 + 0x10c) + 6);
      uVar2 = FUN_004a8fb0(&param_2);
      uVar3 = (uint)*(ushort *)(param_1 + 5);
      if ((uint)*(ushort *)(param_1 + 7) < uVar3 + 1) {
        uVar5 = uVar3;
        if (uVar3 < 2) {
          uVar5 = 1;
        }
        local_20 = uVar3 + uVar5;
        if ((uint)DAT_00631b00 < uVar3 + uVar5) {
          local_20 = (uint)DAT_00631b00;
        }
        uVar4 = FUN_0048be90(&local_20);
        FUN_004796b0(*(int *)(param_1 + 1),
                     *(int *)(param_1 + 1) + (uint)*(ushort *)(param_1 + 5) * 4,uVar4);
        FUN_00479a20(*(undefined4 *)(param_1 + 1),(uint)*(ushort *)(param_1 + 7) << 2);
        *(undefined4 *)(param_1 + 1) = uVar4;
        *(undefined2 *)(param_1 + 7) = (undefined2)local_20;
      }
      puVar9 = (undefined4 *)(*(int *)(param_1 + 1) + (uint)*(ushort *)(param_1 + 5) * 4);
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = uVar2;
      }
      *(short *)(param_1 + 5) = *(short *)(param_1 + 5) + 1;
      FUN_00475e70();
      FUN_00475e70();
      param_3 = param_3 + 1;
    } while (param_3 < *(int *)(param_1 + 0x104));
  }
  FUN_004aaec0();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return 1;
}


