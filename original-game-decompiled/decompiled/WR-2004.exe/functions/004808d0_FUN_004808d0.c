
/* ==== FUN_004808d0 @ 004808d0 ==== 
 * signature: undefined FUN_004808d0(void)
 * body: 004808d0-00480abe
 */

void __fastcall FUN_004808d0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *local_c;
  int local_8;
  undefined4 *local_4;
  
  iVar2 = FUN_005b4de0();
  puVar7 = *(undefined4 **)(iVar2 + 4);
  local_c = puVar7;
  do {
    if (puVar7 == (undefined4 *)0x0) {
      iVar2 = 0;
      if ((short)param_1[0xd9] != 0) {
        do {
          FUN_00482430();
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xd9));
      }
      (**(code **)(*param_1 + 0xc0))();
      FUN_00475eb0(param_1[0xda] + 8);
      param_1[0xdd] = 5;
      param_1[0xde] = 0;
      *(undefined1 *)(param_1 + 0xdf) = 1;
      *(undefined1 *)((int)param_1 + 0x37d) = 1;
      *(undefined1 *)((int)param_1 + 0x37e) = 0;
      *(undefined1 *)((int)param_1 + 0x37f) = 0;
      (**(code **)(*param_1 + 0xbc))(param_1 + 0xdc);
      return;
    }
    FUN_005b4de0();
    if (puVar7 == (undefined4 *)0x0) {
      uVar8 = 0;
      puVar7 = (undefined4 *)0x0;
    }
    else {
      uVar8 = *puVar7;
      puVar7 = (undefined4 *)puVar7[1];
      local_c = puVar7;
    }
    puVar3 = (undefined4 *)thunk_FUN_00479a60(0x28);
    if (puVar3 == (undefined4 *)0x0) {
      local_4 = (undefined4 *)0x0;
    }
    else {
      FUN_004012b0();
      puVar3[1] = 0;
      *puVar3 = &PTR_FUN_00608340;
      puVar3[2] = uVar8;
      FUN_00475d20(s_Unknown_00632238);
      *puVar3 = &PTR_FUN_0060bb50;
      FUN_00482180();
      FUN_004821b0();
      local_4 = puVar3;
    }
    puVar3 = local_4 + 3;
    if ((short)param_1[0xd9] != 0) {
      iVar2 = 0;
      do {
        cVar1 = FUN_00476000(puVar3);
        puVar7 = local_c;
        if (cVar1 != '\0') {
          iVar2 = *(int *)(param_1[0xd8] + iVar2 * 4);
          goto LAB_004809dd;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xd9));
    }
    iVar2 = thunk_FUN_00479a60(0x20);
    if (iVar2 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_00482360(puVar3);
    }
    FUN_00495670(&local_8);
    iVar2 = local_8;
LAB_004809dd:
    uVar4 = (uint)*(ushort *)(iVar2 + 0x10);
    if ((uint)*(ushort *)(iVar2 + 0x12) < uVar4 + 1) {
      uVar6 = uVar4;
      if (uVar4 < 2) {
        uVar6 = 1;
      }
      uVar5 = uVar4 + uVar6;
      if ((uint)DAT_00631b00 < uVar4 + uVar6) {
        uVar5 = (uint)DAT_00631b00;
      }
      FUN_0048bc30(uVar5);
    }
    puVar3 = (undefined4 *)(*(int *)(iVar2 + 0xc) + (uint)*(ushort *)(iVar2 + 0x10) * 4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = local_4;
    }
    *(short *)(iVar2 + 0x10) = *(short *)(iVar2 + 0x10) + 1;
  } while( true );
}


