
/* ==== FUN_0054cee0 @ 0054cee0 ==== 
 * signature: undefined FUN_0054cee0(void)
 * body: 0054cee0-0054d875
 */

void FUN_0054cee0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_1ac;
  int *local_1a8;
  undefined4 *local_1a4;
  int *local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_1a8 = (int *)FUN_004799e0(0x20);
  if (local_1a8 == (int *)0x0) {
    local_1a8 = (int *)0x0;
  }
  else {
    FUN_00407b90();
    *local_1a8 = (int)&PTR_FUN_00608870;
    FUN_0045e3b0(0,0);
    FUN_00407b60(6,0xf,1);
    FUN_00407b60(7,0xf,5);
    FUN_0045e3b0(0,9);
    FUN_00407b60(0,7,10);
    *(undefined1 *)(local_1a8 + 6) = 0;
    local_1a8[7] = 1;
    local_1a8[1] = local_1a8[1] + 1;
  }
  piVar4 = local_1a8;
  FUN_0045e3b0(1,9);
  FUN_0045e3b0(1,0);
  FUN_00407b60(6,0xf,1);
  FUN_00407b60(7,0xf,5);
  local_1a0 = (int *)FUN_004799e0(0x1c);
  if (local_1a0 == (int *)0x0) {
    local_1a0 = (int *)0x0;
  }
  else {
    FUN_00407b90();
    *local_1a0 = (int)&PTR_FUN_00608838;
    FUN_0045e3b0(1,0);
    FUN_0045e3b0(1,1);
    local_1a0[6] = 3;
    local_1a0[1] = local_1a0[1] + 1;
  }
  FUN_0045e3b0(0,0);
  FUN_0045e3b0(0,1);
  iVar1 = FUN_004799e0(0x3c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0059ad00();
    if (piVar2 != (int *)0x0) {
      piVar2[1] = piVar2[1] + 1;
    }
  }
  piVar2[6] = 0;
  local_1ac = *(int *)piVar2[9];
  if (local_1ac == 0) {
    iVar1 = thunk_FUN_00479a60(0x18);
    if (iVar1 == 0) {
      local_1ac = 0;
    }
    else {
      local_1ac = FUN_0046fec0();
    }
    FUN_00459330(0,&local_1ac);
  }
  *(undefined4 *)(local_1ac + 0xc) = 1;
  local_1ac = *(int *)piVar2[9];
  if (local_1ac == 0) {
    iVar1 = thunk_FUN_00479a60(0x18);
    if (iVar1 == 0) {
      local_1ac = 0;
    }
    else {
      local_1ac = FUN_0046fec0();
    }
    FUN_00459330(0,&local_1ac);
  }
  FUN_004f72f0(param_2);
  local_64 = param_1 + 0x184;
  local_1ac = 0;
  do {
    switch(local_1ac) {
    case 0:
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_140 = 0;
      local_17c = 0;
      uStack_13c = 0;
      uStack_130 = 0;
      uStack_124 = 0;
      local_178 = 0;
      uStack_144 = 0x3f028f5c;
      uStack_11c = 0;
      local_174 = 0;
      local_170 = 0x3f028f5c;
      local_16c = 0;
      uStack_138 = 0x3f028f5c;
      uStack_134 = 0x3f028f5c;
      local_168 = 0;
      local_164 = 0x3f028f5c;
      local_160 = 0x3f028f5c;
      uStack_120 = 0x3f028f5c;
      local_15c = 0;
      local_158 = 0;
      local_154 = 0x3f028f5c;
      uStack_24 = 0x3ca3d70a;
      uStack_20 = 0x3ca3d70a;
      local_150 = 0;
      local_19c = 0x3ca3d70a;
      local_198 = 0x3ca3d70a;
      uStack_10 = 0x3f7ae148;
      uStack_c = 0x3ca3d70a;
      uStack_a0 = 0x3f7ae148;
      local_194 = 0x3f7ae148;
      local_190 = 0x3ca3d70a;
      uStack_9c = 0x3f7ae148;
      local_18c = 0x3f7ae148;
      uStack_12c = 0x3ca3d70a;
      uStack_128 = 0x3f7ae148;
      local_188 = 0x3f7ae148;
      local_184 = 0x3ca3d70a;
      local_180 = 0x3f7ae148;
      break;
    case 1:
      uStack_10c = 0;
      uStack_110 = 0x3efae148;
      local_178 = 0;
      uStack_108 = 0;
      uStack_f8 = 0;
      uStack_f4 = 0;
      uStack_e0 = 0;
      local_17c = 0x3efae148;
      uStack_fc = 0x3f800000;
      local_174 = 0;
      local_170 = 0x3f800000;
      uStack_cc = 0;
      local_16c = 0;
      uStack_e8 = 0x3f800000;
      uStack_e4 = 0x3f028f5c;
      local_168 = 0;
      local_164 = 0x3f800000;
      local_160 = 0x3f028f5c;
      uStack_d4 = 0x3efae148;
      uStack_d0 = 0x3f028f5c;
      local_15c = 0;
      local_158 = 0x3efae148;
      local_154 = 0x3f028f5c;
      uStack_54 = 0x3f7ae148;
      uStack_50 = 0x3ca3d70a;
      local_150 = 0;
      local_19c = 0x3f7ae148;
      local_198 = 0x3ca3d70a;
      uStack_118 = 0x3ca3d70a;
      uStack_114 = 0x3ca3d70a;
      uStack_8c = 0x3ca3d70a;
      local_194 = 0x3ca3d70a;
      local_190 = 0x3ca3d70a;
      uStack_88 = 0x3f7ae148;
      local_18c = 0x3ca3d70a;
      uStack_104 = 0x3f7ae148;
      uStack_100 = 0x3f7ae148;
      local_188 = 0x3f7ae148;
      local_184 = 0x3f7ae148;
      local_180 = 0x3f7ae148;
      break;
    case 2:
      uStack_b8 = 0;
      uStack_c0 = 0x3efae148;
      uStack_bc = 0x3efae148;
      local_17c = 0x3efae148;
      uStack_a4 = 0;
      uStack_90 = 0;
      local_178 = 0x3efae148;
      uStack_ac = 0x3f800000;
      uStack_a8 = 0x3efae148;
      local_174 = 0;
      local_170 = 0x3f800000;
      uStack_7c = 0;
      local_16c = 0x3efae148;
      uStack_98 = 0x3f800000;
      uStack_94 = 0x3f800000;
      local_168 = 0;
      local_164 = 0x3f800000;
      local_160 = 0x3f800000;
      uStack_84 = 0x3efae148;
      uStack_80 = 0x3f800000;
      local_15c = 0;
      local_158 = 0x3efae148;
      local_154 = 0x3f800000;
      uStack_2c = 0x3f7ae148;
      uStack_28 = 0x3f7ae148;
      local_150 = 0;
      local_19c = 0x3f7ae148;
      local_198 = 0x3f7ae148;
      uStack_f0 = 0x3ca3d70a;
      uStack_ec = 0x3f7ae148;
      uStack_78 = 0x3ca3d70a;
      local_194 = 0x3ca3d70a;
      local_190 = 0x3f7ae148;
      uStack_74 = 0x3ca3d70a;
      local_18c = 0x3ca3d70a;
      uStack_dc = 0x3f7ae148;
      uStack_d8 = 0x3ca3d70a;
      local_188 = 0x3ca3d70a;
      local_184 = 0x3f7ae148;
      local_180 = 0x3ca3d70a;
      break;
    case 3:
      local_70 = 0;
      local_6c = 0x3efae148;
      local_17c = 0;
      local_68 = 0;
      local_178 = 0x3efae148;
      local_58 = 0;
      local_44 = 0;
      local_38 = 0;
      local_60 = 0x3f028f5c;
      local_5c = 0x3efae148;
      local_30 = 0;
      local_174 = 0;
      local_170 = 0x3f028f5c;
      local_16c = 0x3efae148;
      local_4c = 0x3f028f5c;
      local_48 = 0x3f800000;
      local_168 = 0;
      local_164 = 0x3f028f5c;
      local_160 = 0x3f800000;
      local_34 = 0x3f800000;
      local_15c = 0;
      local_158 = 0;
      local_154 = 0x3f800000;
      local_40 = 0x3ca3d70a;
      local_3c = 0x3f7ae148;
      local_150 = 0;
      local_19c = 0x3ca3d70a;
      local_198 = 0x3f7ae148;
      local_c8 = 0x3f7ae148;
      local_c4 = 0x3f7ae148;
      local_14c = 0x3f7ae148;
      local_194 = 0x3f7ae148;
      local_190 = 0x3f7ae148;
      local_148 = 0x3ca3d70a;
      local_18c = 0x3f7ae148;
      local_b4 = 0x3ca3d70a;
      local_b0 = 0x3ca3d70a;
      local_188 = 0x3ca3d70a;
      local_184 = 0x3ca3d70a;
      local_180 = 0x3ca3d70a;
    }
    iVar1 = thunk_FUN_00479a60(0x24);
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)FUN_0058da80(4,&local_17c,&local_19c,0);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = puVar3[1] + 1;
      }
    }
    local_1a4 = (undefined4 *)puVar3[2];
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x2c))(piVar4);
      FUN_004f72f0(piVar4);
    }
    piVar4 = piVar2;
    (**(code **)(*piVar2 + 0x2c))(piVar2);
    FUN_004f72f0(piVar4);
    if (local_1a0 != (int *)0x0) {
      piVar4 = local_1a0;
      (**(code **)(*local_1a0 + 0x2c))(local_1a0);
      FUN_004f72f0(piVar4);
    }
    puVar3[1] = puVar3[1] + 1;
    local_1a4 = puVar3;
    FUN_0041b1e0(&local_1a4);
    if (local_1a4 != (undefined4 *)0x0) {
      FUN_00401960();
    }
    *(byte *)(puVar3 + 7) = *(byte *)(puVar3 + 7) | 1;
    iVar1 = puVar3[1];
    puVar3[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      (**(code **)*puVar3)(1);
    }
    local_1ac = local_1ac + 1;
    piVar4 = local_1a8;
  } while (local_1ac < 4);
  iVar1 = piVar2[1];
  piVar2[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    (**(code **)*piVar2)(1);
  }
  if ((local_1a0 != (int *)0x0) &&
     (iVar1 = local_1a0[1], local_1a0[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*local_1a0)(1);
  }
  if ((local_1a8 != (int *)0x0) &&
     (iVar1 = local_1a8[1], local_1a8[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*local_1a8)(1);
  }
  return;
}


