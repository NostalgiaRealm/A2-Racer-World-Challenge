
/* ==== FUN_005f02a0 @ 005f02a0 ==== 
 * signature: undefined FUN_005f02a0(void)
 * body: 005f02a0-005f076e
 */

void FUN_005f02a0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_1 != 0) {
    DAT_006597e8 = DAT_00659048;
    DAT_00659048 = 0;
    if ((DAT_00658ed8 != 0) && (((param_2 == 4 || (param_2 == 0x12)) || (param_2 == 0x10)))) {
      FUN_004238b0(s_qhull_warning__CDD_format_is_not_006517e0);
    }
    if (param_2 != 0) {
      if (param_2 == 2) {
        local_34 = FUN_005ead20(param_3,param_4,param_5);
        puVar1 = (undefined4 *)FUN_005e51e0(local_34);
        FUN_00553791(param_1,s__d_1_006517d8,DAT_006590ec);
        if (puVar1 != (undefined4 *)0x0) {
          if (DAT_006590ec != 0) {
            local_30 = DAT_006590ec;
            puVar5 = puVar1;
            do {
              local_1c = puVar5[1];
              local_20 = *puVar5;
              puVar5 = puVar5 + 2;
              FUN_00553791(param_1,s__6_16g_0064efb8,local_20,local_1c);
              local_30 = local_30 + -1;
            } while (local_30 != 0);
          }
          FUN_00553791(param_1,&DAT_0062da7c);
        }
        FUN_005db770(puVar1,DAT_006596a4);
        FUN_005d0f70(&local_34);
        DAT_00659048 = DAT_006597e8;
        return;
      }
      if (param_2 == 0x1b) {
        if (DAT_00658ef0 != 0) {
          FUN_005ee1b0(param_1,param_3,param_4);
          DAT_00659048 = DAT_006597e8;
          return;
        }
        if (DAT_006590ec != 2) {
          FUN_005edf30(param_1,param_3,param_4,param_5);
          DAT_00659048 = DAT_006597e8;
          return;
        }
        FUN_005ee030();
        DAT_00659048 = DAT_006597e8;
        return;
      }
      if (param_2 == 0x11) {
        FUN_00553791(param_1,s_Options_selected_for_qhull__s____006495a8,s_ipion_99_07_10_0064be1c,
                     &DAT_00659308);
        DAT_00659048 = DAT_006597e8;
        return;
      }
      if (param_2 == 0x14) {
        if (DAT_006590c8 == 0) {
          FUN_005f1280(param_1,param_3,param_4,param_5);
          DAT_00659048 = DAT_006597e8;
          return;
        }
      }
      else {
        if (param_2 == 0x15) {
          FUN_00553791(param_1,s__s____s_006517cc,&DAT_00659208,&DAT_00659108);
          DAT_00659048 = DAT_006597e8;
          return;
        }
        if (param_2 == 0x16) {
          FUN_00553791(param_1,&DAT_006517c4);
          FUN_00553791(param_1,s__6_16g_0064efb8,DAT_00659770,DAT_00659774);
          FUN_00553791(param_1,s__6_16g_0064efb8,DAT_00659778,DAT_0065977c);
          FUN_00553791(param_1,&DAT_0062da7c);
          DAT_00659048 = DAT_006597e8;
          return;
        }
        if (param_2 == 0x17) {
          FUN_005e9f10(param_3,param_4,param_5,&local_2c,&local_20,local_24,local_28,&local_30);
          local_34 = FUN_005ead20(param_3,param_4,param_5);
          uVar2 = FUN_005d0e40(local_34,local_2c,local_30);
          iVar3 = FUN_005d0e40(DAT_0065979c,DAT_006596e8,DAT_006596e4 - DAT_006596c4,uVar2);
          FUN_00553791(param_1,s_7__d__d__d__d__d__d__d_2_006517a8,DAT_006590ec,iVar3 + DAT_006590f4
                      );
          FUN_005d0f70(&local_34);
          FUN_005e8520(0,&local_10,&local_18);
          FUN_00553791(param_1,s__6_16g__6_16g_00651798,local_10,local_c,local_18,local_14);
          DAT_00659048 = DAT_006597e8;
          return;
        }
        if (param_2 == 0x1a) {
          FUN_005f1af0(param_1,param_3,param_4,param_5);
          DAT_00659048 = DAT_006597e8;
          return;
        }
        if (DAT_006590c8 != 0) {
          if (param_2 == 0x10) {
            FUN_005f1da0(param_1,0x10,param_3,param_4,param_5);
            DAT_00659048 = DAT_006597e8;
            return;
          }
          if (param_2 == 7) {
            FUN_005ec030(param_1,7,param_3,param_4,param_5);
            FUN_005f1da0(param_1,7,param_3,param_4,param_5);
            FUN_005edb10(param_1,7,param_3,param_4,param_5);
            DAT_00659048 = DAT_006597e8;
            return;
          }
          if (((param_2 == 0x19) || (param_2 == 9)) || (param_2 == 0xc)) {
            FUN_005f1820(param_1,param_2,param_3,param_4,param_5);
            DAT_00659048 = DAT_006597e8;
            return;
          }
        }
      }
      FUN_005ec030(param_1,param_2,param_3,param_4,param_5);
      for (iVar3 = param_3; (iVar3 != 0 && (*(int *)(iVar3 + 0x30) != 0));
          iVar3 = *(int *)(iVar3 + 0x30)) {
        FUN_005eb6c0(param_1,param_2,iVar3,param_5);
      }
      if (param_4 != 0) {
        piVar4 = (int *)(param_4 + 4);
        iVar3 = *(int *)(param_4 + 4);
        while (iVar3 != 0) {
          piVar4 = piVar4 + 1;
          FUN_005eb6c0(param_1,param_2,iVar3,param_5);
          iVar3 = *piVar4;
        }
      }
      FUN_005edb10(param_1,param_2,param_3,param_4,param_5);
    }
    DAT_00659048 = DAT_006597e8;
  }
  return;
}


