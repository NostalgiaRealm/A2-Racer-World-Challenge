
/* ==== FUN_00482950 @ 00482950 ==== 
 * signature: undefined FUN_00482950(void)
 * body: 00482950-00482b2c
 */

void __fastcall FUN_00482950(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int local_8;
  undefined4 *local_4;
  
  iVar2 = FUN_005c0330();
  puVar7 = *(undefined4 **)(iVar2 + 4);
  do {
    if (puVar7 == (undefined4 *)0x0) {
      iVar2 = 0;
      local_4 = (undefined4 *)0x0;
      if ((short)param_1[0xd9] != 0) {
        do {
          FUN_004844e0();
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xd9));
      }
      (**(code **)(*param_1 + 0xc0))();
      FUN_004780e0(param_1[0xda] + 8);
      param_1[0xdd] = 5;
      param_1[0xde] = 0;
      *(undefined1 *)(param_1 + 0xdf) = 1;
      *(undefined1 *)((int)param_1 + 0x37d) = 1;
      *(undefined1 *)((int)param_1 + 0x37e) = 0;
      *(undefined1 *)((int)param_1 + 0x37f) = 0;
      (**(code **)(*param_1 + 0xbc))(param_1 + 0xdc);
      return;
    }
    local_4 = puVar7;
    FUN_005c0330();
    if (puVar7 == (undefined4 *)0x0) {
      uVar8 = 0;
    }
    else {
      local_4 = (undefined4 *)puVar7[1];
      uVar8 = *puVar7;
    }
    puVar3 = (undefined4 *)FUN_00423d90(0x28);
    puVar7 = (undefined4 *)0x0;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_00405620();
      puVar3[1] = 0;
      *puVar3 = &PTR_FUN_00614340;
      puVar3[2] = uVar8;
      FUN_00477f50(s_Unknown_00640538);
      *puVar3 = &PTR_FUN_00617b2c;
      FUN_00484210();
      FUN_00484240();
      puVar7 = puVar3;
    }
    iVar2 = 0;
    if ((short)param_1[0xd9] != 0) {
      do {
        cVar1 = FUN_00478230(puVar7 + 3);
        if (cVar1 != '\0') {
          iVar2 = *(int *)(param_1[0xd8] + iVar2 * 4);
          goto LAB_00482a46;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xd9));
    }
    iVar2 = FUN_00423d90(0x20);
    if (iVar2 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_00484400(puVar7 + 3);
    }
    FUN_004b6b50(&local_8);
    iVar2 = local_8;
LAB_00482a46:
    uVar4 = (uint)*(ushort *)(iVar2 + 0x10);
    if ((uint)*(ushort *)(iVar2 + 0x12) < uVar4 + 1) {
      uVar5 = uVar4;
      if (*(ushort *)(iVar2 + 0x10) < 2) {
        uVar5 = 1;
      }
      uVar6 = uVar5 + uVar4;
      if ((uint)DAT_0063fdc4 < uVar5 + uVar4) {
        uVar6 = (uint)DAT_0063fdc4;
      }
      FUN_0048de20(uVar6);
    }
    puVar3 = (undefined4 *)(*(int *)(iVar2 + 0xc) + (uint)*(ushort *)(iVar2 + 0x10) * 4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar7;
    }
    *(short *)(iVar2 + 0x10) = *(short *)(iVar2 + 0x10) + 1;
    puVar7 = local_4;
  } while( true );
}


