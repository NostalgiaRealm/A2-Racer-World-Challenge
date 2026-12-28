
/* ==== FUN_004a9f70 @ 004a9f70 ==== 
 * signature: undefined FUN_004a9f70(void)
 * body: 004a9f70-004aad74
 */

undefined4 __thiscall FUN_004a9f70(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  int local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if ((-1 < param_2) && (param_2 <= (int)(uint)*(ushort *)(param_1 + 5))) {
    local_10 = param_1;
    iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_00657150,0);
    iVar2 = param_3;
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(param_3 + 0x1c) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_0065713c,0);
    if ((((iVar3 == 0) || (*(float *)(iVar3 + 0x14) == 0.0)) ||
        (iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_00657148,0), iVar3 == 0)) ||
       (((*(float *)(iVar3 + 0x14) == 0.0 ||
         (iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_00657108,0), iVar3 == 0)) ||
        (*(float *)(iVar3 + 0x14) == 0.0)))) {
      *(undefined4 *)(iVar2 + 0x20) = 1;
      *(undefined4 *)(iVar2 + 0x24) = 0x3f800000;
      *(undefined4 *)(iVar2 + 0x28) = 0x3fe66666;
      *(undefined4 *)(iVar2 + 0x2c) = 0x3fd9999a;
    }
    else {
      *(undefined4 *)(iVar2 + 0x20) = 0;
      iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_00657108,0);
      if (iVar3 == 0) {
        local_1c = 0;
      }
      else {
        local_1c = *(undefined4 *)(iVar3 + 0x14);
      }
      iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_00657148,0);
      if (iVar3 == 0) {
        param_3 = 0;
      }
      else {
        param_3 = *(int *)(iVar3 + 0x14);
      }
      iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_0065713c,0);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(iVar3 + 0x14);
      }
      *(undefined4 *)(iVar2 + 0x24) = uVar4;
      *(int *)(iVar2 + 0x28) = param_3;
      *(undefined4 *)(iVar2 + 0x2c) = local_1c;
    }
    *(undefined4 *)(iVar2 + 0x38) = 0x3d4ccccd;
    *(undefined4 *)(iVar2 + 0x3c) = 0x3f99999a;
    *(undefined4 *)(iVar2 + 0x40) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x44) = 0x3f866666;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined1 *)(iVar2 + 0xa8) = 1;
    iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_00657114,0);
    if (iVar3 == 0) {
      local_c = 0.0;
    }
    else {
      local_c = *(float *)(iVar3 + 0x14);
    }
    iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_00657118,0);
    if (iVar3 == 0) {
      local_8 = 0.0;
    }
    else {
      local_8 = *(float *)(iVar3 + 0x14);
    }
    iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_0065710c,0);
    if (iVar3 == 0) {
      local_4 = 0.0;
    }
    else {
      local_4 = *(float *)(iVar3 + 0x14);
    }
    *(float *)(iVar2 + 0x9c) = local_c;
    *(float *)(iVar2 + 0xa0) = local_8;
    *(float *)(iVar2 + 0xa4) = local_4;
    iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_006570fc,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x45c) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_00657008,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x460) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_00657134,0);
    if (iVar3 == 0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = *(float *)(iVar3 + 0x14);
    }
    *(float *)(iVar2 + 0x464) = fVar1;
    if (fVar1 < 1.0) {
      *(undefined4 *)(iVar2 + 0x464) = 0x3f800000;
    }
    if (5.0 < *(float *)(iVar2 + 0x464)) {
      *(undefined4 *)(iVar2 + 0x464) = 0x40a00000;
    }
    iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_0065704c,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x468) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_00657028,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x46c) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_00656fe8,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x470) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_00657140,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x474) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_00656fe0,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x3ec) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_0065706c,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x498) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_00657044,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x49c) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_00657124,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4a0) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_00657004,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 1000) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_00657068,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x478) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_00657064,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x47c) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_00657080,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x480) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570c8,&DAT_00657078,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x484) = uVar4;
    iVar3 = FUN_004ab870(&DAT_00656ffc,&DAT_00657058,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4a4) = uVar4;
    iVar3 = FUN_004ab870(&DAT_00656ffc,&DAT_006570a4,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4a8) = uVar4;
    iVar3 = FUN_004ab870(&DAT_00656ffc,&DAT_0065715c,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x488) = uVar4;
    iVar3 = FUN_004ab870(&DAT_00656ffc,&DAT_00657088,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x48c) = uVar4;
    iVar3 = FUN_004ab870(&DAT_00656ffc,&DAT_006570b0,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x490) = uVar4;
    iVar3 = FUN_004ab870(&DAT_00656ffc,&DAT_00657070,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x494) = uVar4;
    iVar3 = FUN_004ab870(&DAT_00656ffc,&DAT_00656ff4,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4ac) = uVar4;
    FUN_004ab870(&DAT_006570a8,&DAT_0065705c,0);
    uVar4 = __ftol();
    *(undefined4 *)(iVar2 + 0x4b0) = uVar4;
    FUN_00475cf0();
    iVar3 = 0;
    if (0 < *(int *)(iVar2 + 0x4b0)) {
      puVar6 = (undefined4 *)(iVar2 + 0x4b4);
      do {
        uVar4 = FUN_00475330(&param_3,&DAT_00634dbc,DAT_00657050 + 6,iVar3);
        FUN_00475eb0(uVar4);
        FUN_00475e70();
        iVar5 = FUN_004ab870(&DAT_006570a8,local_20,0);
        if (iVar5 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(iVar5 + 0x14);
        }
        *puVar6 = uVar4;
        iVar3 = iVar3 + 1;
        puVar6 = puVar6 + 1;
        param_1 = local_10;
      } while (iVar3 < *(int *)(iVar2 + 0x4b0));
    }
    iVar3 = FUN_004ab870(&DAT_00657094,&DAT_006570ec,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x414) = uVar4;
    iVar3 = FUN_004ab870(&DAT_00657094,&DAT_006570ec,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x418) = uVar4;
    iVar3 = FUN_004ab870(&DAT_00657094,&DAT_006570c4,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x424) = uVar4;
    iVar3 = FUN_004ab870(&DAT_00657094,&DAT_006570c4,0);
    if (iVar3 == 0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = *(float *)(iVar3 + 0x14);
    }
    *(float *)(iVar2 + 0x428) = fVar1;
    *(float *)(iVar2 + 0x434) = *(float *)(iVar2 + 0x424) * 0.8;
    *(float *)(iVar2 + 0x438) = fVar1 * 0.8;
    iVar3 = FUN_004ab870(&DAT_00657094,&DAT_006570c0,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x41c) = uVar4;
    iVar3 = FUN_004ab870(&DAT_00657094,&DAT_006570c0,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x420) = uVar4;
    iVar3 = FUN_004ab870(&DAT_00657094,&DAT_0065712c,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x42c) = uVar4;
    iVar3 = FUN_004ab870(&DAT_00657094,&DAT_0065712c,0);
    if (iVar3 == 0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = *(float *)(iVar3 + 0x14);
    }
    *(float *)(iVar2 + 0x430) = fVar1;
    *(float *)(iVar2 + 0x43c) = *(float *)(iVar2 + 0x42c) * 0.8;
    *(float *)(iVar2 + 0x440) = fVar1 * 0.8;
    iVar3 = FUN_004ab870(&DAT_00657094,&DAT_00657154,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x454) = uVar4;
    iVar3 = FUN_004ab870(&DAT_00657094,&DAT_0065714c,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x458) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570dc,&DAT_00656fd8,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x62c) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570dc,&DAT_00656fdc,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x630) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570dc,&DAT_0065700c,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x634) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570dc,&DAT_00657014,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x638) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570dc,&DAT_00657000,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x63c) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570dc,&DAT_0065708c,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x640) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570dc,&DAT_00657084,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x644) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570dc,&DAT_0065707c,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x648) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570dc,&DAT_00657074,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x64c) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570dc,&DAT_00657090,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x650) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570dc,&DAT_006570b8,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4e8) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570dc,&DAT_00657024,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4ec) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570dc,&DAT_00657048,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4f0) = uVar4;
    iVar3 = FUN_004ab870(&DAT_006570dc,&DAT_00657104,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4f4) = uVar4;
    *(undefined4 *)(iVar2 + 0x444) = 0x479c4000;
    *(undefined4 *)(iVar2 + 0x448) = 0x479c4000;
    *(undefined4 *)(iVar2 + 0x44c) = 0x479c4000;
    *(undefined4 *)(iVar2 + 0x450) = 0x479c4000;
    iVar3 = FUN_004ab870(&DAT_00656ffc,&DAT_00657120,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4d4) = uVar4;
    iVar3 = FUN_004ab870(&DAT_00656ffc,&DAT_00656ff8,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4d8) = uVar4;
    iVar3 = FUN_004ab870(&DAT_00656ffc,&DAT_00657020,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4dc) = uVar4;
    fVar7 = (float10)FUN_004ab840(&DAT_00656ffc,&DAT_006570f0,0);
    *(float *)(iVar2 + 0x4e0) = (float)fVar7;
    fVar7 = (float10)FUN_004ab840(&DAT_006570c8,&DAT_006570e4,0);
    *(float *)(iVar2 + 0x5e8) = (float)fVar7;
    fVar7 = (float10)FUN_004ab840(&DAT_006570c8,&DAT_006570d8,0);
    *(float *)(iVar2 + 0x5ec) = (float)fVar7;
    fVar7 = (float10)FUN_004ab840(&DAT_006570f4,&DAT_00657038,0);
    local_c = (float)fVar7;
    fVar7 = (float10)FUN_004ab840(&DAT_006570f4,&DAT_0065703c,0);
    local_8 = (float)fVar7;
    fVar7 = (float10)FUN_004ab840(&DAT_006570f4,&DAT_00657040,0);
    local_4 = (float)fVar7;
    *(float *)(iVar2 + 0x608) = local_c;
    *(float *)(iVar2 + 0x60c) = local_8;
    *(float *)(iVar2 + 0x610) = local_4;
    fVar7 = (float10)FUN_004ab840(&DAT_006570f4,&DAT_00657030,0);
    local_c = (float)fVar7;
    fVar7 = (float10)FUN_004ab840(&DAT_006570f4,&DAT_00657034,0);
    local_8 = (float)fVar7;
    fVar7 = (float10)FUN_004ab840(&DAT_006570f4,&DAT_0065702c,0);
    local_4 = (float)fVar7;
    *(float *)(iVar2 + 0x614) = local_c;
    *(float *)(iVar2 + 0x618) = local_8;
    *(float *)(iVar2 + 0x61c) = local_4;
    fVar7 = (float10)FUN_004ab840(&DAT_006570f4,&DAT_006570a0,0);
    local_c = (float)fVar7;
    fVar7 = (float10)FUN_004ab840(&DAT_006570f4,&DAT_0065709c,0);
    local_8 = (float)fVar7;
    fVar7 = (float10)FUN_004ab840(&DAT_006570f4,&DAT_00657098,0);
    local_4 = (float)fVar7;
    *(float *)(iVar2 + 0x5f0) = local_c;
    *(float *)(iVar2 + 0x5f4) = local_8;
    *(float *)(iVar2 + 0x5f8) = local_4;
    fVar7 = (float10)FUN_004ab840(&DAT_006570f4,&DAT_006570bc,0);
    local_c = (float)fVar7;
    fVar7 = (float10)FUN_004ab840(&DAT_006570f4,&DAT_006570b4,0);
    local_8 = (float)fVar7;
    fVar7 = (float10)FUN_004ab840(&DAT_006570f4,&DAT_006570d0,0);
    local_4 = (float)fVar7;
    *(float *)(iVar2 + 0x5fc) = local_c;
    *(float *)(iVar2 + 0x600) = local_8;
    *(float *)(iVar2 + 0x604) = local_4;
    fVar7 = (float10)FUN_004ab840(&DAT_006570f4,&DAT_00657054,0);
    *(float *)(iVar2 + 0x620) = (float)fVar7;
    fVar7 = (float10)FUN_004ab840(&DAT_006570f4,&DAT_006570e0,0);
    *(float *)(iVar2 + 0x624) = (float)fVar7;
    fVar7 = (float10)FUN_004ab840(&DAT_006570f4,&DAT_00657128,0);
    *(float *)(iVar2 + 0x628) = (float)fVar7;
    FUN_004aadb0(local_14,param_2);
    FUN_00475d20(s_vehicle_006355b8);
    puVar6 = &param_2;
    puVar9 = local_14;
    puVar8 = local_18;
    FUN_00480530();
    FUN_004804f0(puVar8,puVar9,puVar6);
    FUN_00475e70();
    FUN_004a9900(local_18);
    FUN_004aad80(param_1 + 0xc,iVar2 + 0x4f8);
    FUN_004aad80(param_1 + 0x5c,iVar2 + 0x548);
    FUN_004aad80(param_1 + 0xac,iVar2 + 0x598);
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
    return 1;
  }
  return 0;
}


