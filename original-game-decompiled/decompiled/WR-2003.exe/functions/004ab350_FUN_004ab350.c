
/* ==== FUN_004ab350 @ 004ab350 ==== 
 * signature: undefined FUN_004ab350(void)
 * body: 004ab350-004ab65c
 */

undefined4 __thiscall FUN_004ab350(int param_1,int *param_2,int param_3)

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
  
  local_18 = FUN_004797f0(*param_2 + 6);
  puVar9 = &param_3;
  FUN_0047a670(DAT_006656a8 + 6,&DAT_0063f830);
  FUN_0047b470(puVar9);
  uVar2 = FUN_00477620();
  *(undefined4 *)(param_1 + 0x104) = uVar2;
  FUN_004780a0();
  FUN_00477f20();
  FUN_00477f20();
  FUN_00477f20();
  param_3 = 0;
  if (0 < *(int *)(param_1 + 0x104)) {
    do {
      uVar2 = FUN_004774b0(local_14,&DAT_006430d0,DAT_00665640 + 6,param_3);
      FUN_004780e0(uVar2);
      FUN_004780a0();
      puVar8 = local_10;
      FUN_0047a670(local_28 + 6,&DAT_006633a4);
      uVar2 = FUN_0047b470(puVar8);
      FUN_004780e0(uVar2);
      FUN_004780a0();
      FUN_00477f50(s_Vehicle_00639d4c);
      puVar8 = local_24;
      puVar7 = local_2c;
      puVar6 = local_c;
      FUN_004825b0(puVar6,puVar7,puVar8);
      uVar2 = FUN_00482570(puVar6,puVar7,puVar8);
      FUN_004780e0(uVar2);
      FUN_004780a0();
      FUN_004780a0();
      FUN_004774b0(&local_1c,s_>>CPhysicsDataSet__ReadUpgradeDa_006437c4,(int)param_2 + 6);
      uVar2 = FUN_004774b0(local_8,s_PhysicsDebug__s_out_txt_006437ac,*(int *)(param_1 + 0x10c) + 6)
      ;
      if ((DAT_0066578d != '\0') && (cVar1 = FUN_00478290(param_1 + 0x110), cVar1 != '\0')) {
        if (*(int *)(param_1 + 0x114) != 0) {
          FUN_00559a4b(*(int *)(param_1 + 0x114));
          *(undefined4 *)(param_1 + 0x114) = 0;
        }
        FUN_004780e0(uVar2);
        *(undefined4 *)(param_1 + 0x114) = 0;
        *(undefined1 *)(param_1 + 0x11c) = 1;
        *(undefined4 *)(param_1 + 0x118) = 0;
      }
      FUN_004780a0();
      if (DAT_0066578d != '\0') {
        if (*(int *)(param_1 + 0x114) == 0) {
          FUN_004ae080();
        }
        if ((*(int *)(param_1 + 0x114) != 0) &&
           (FUN_005592e1(*(int *)(param_1 + 0x114),&DAT_0063ba34,local_1c + 6),
           10 < *(int *)(param_1 + 0x118))) {
          FUN_004ae060();
          *(undefined4 *)(param_1 + 0x118) = 0;
        }
      }
      FUN_004774b0(local_4,s_PhysicsDebug__s_out_txt_006437ac,*(int *)(param_1 + 0x10c) + 6);
      uVar2 = FUN_004ab660(&param_2);
      uVar3 = (uint)*(ushort *)(param_1 + 5);
      if ((uint)*(ushort *)(param_1 + 7) < uVar3 + 1) {
        uVar5 = uVar3;
        if (*(ushort *)(param_1 + 5) < 2) {
          uVar5 = 1;
        }
        local_20 = uVar5 + uVar3;
        if ((uint)DAT_0063fdc4 < uVar5 + uVar3) {
          local_20 = (uint)DAT_0063fdc4;
        }
        uVar4 = FUN_004e3200(&local_20);
        FUN_0054f320(*(int *)(param_1 + 1),
                     *(int *)(param_1 + 1) + (uint)*(ushort *)(param_1 + 5) * 4,uVar4);
        FUN_0047bb80(*(undefined4 *)(param_1 + 1),(uint)*(ushort *)(param_1 + 7) << 2);
        *(undefined4 *)(param_1 + 1) = uVar4;
        *(undefined2 *)(param_1 + 7) = (undefined2)local_20;
      }
      puVar9 = (undefined4 *)(*(int *)(param_1 + 1) + (uint)*(ushort *)(param_1 + 5) * 4);
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = uVar2;
      }
      *(short *)(param_1 + 5) = *(short *)(param_1 + 5) + 1;
      FUN_004780a0();
      FUN_004780a0();
      param_3 = param_3 + 1;
    } while (param_3 < *(int *)(param_1 + 0x104));
  }
  FUN_004ad570();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return 1;
}


