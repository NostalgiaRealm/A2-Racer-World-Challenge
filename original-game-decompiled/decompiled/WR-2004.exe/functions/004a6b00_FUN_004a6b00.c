
/* ==== FUN_004a6b00 @ 004a6b00 ==== 
 * signature: undefined FUN_004a6b00(void)
 * body: 004a6b00-004a6d45
 */

void __thiscall
FUN_004a6b00(int param_1,undefined4 param_2,ushort *param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  float10 fVar7;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  int *local_c;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  iVar4 = DAT_00657238;
  DAT_00657238 = DAT_00657238 + 1;
  FUN_00475330(local_8,s_wheel_d_00634ed8,iVar4);
  FUN_00475cf0();
  uVar2 = FUN_00475330(&local_c,s_Mat_Vehicle_sWheel_d_00634ec0,
                       *(int *)(*(int *)(param_1 + 4) + 0x54) + 6,DAT_00657238);
  FUN_00475eb0(uVar2);
  FUN_00475e70();
  uVar2 = FUN_004944c0(local_10,0x3f800000,0x3dcccccd);
  puVar6 = param_3;
  *(undefined4 *)(param_3 + 0xc) = uVar2;
  *(undefined1 *)(param_3 + 0x30) = 1;
  FUN_00475cf0();
  cVar1 = FUN_004a7250(param_1 + 0x4c,*(undefined4 *)(param_1 + 0x54),local_14);
  if (cVar1 == '\0') {
    puVar6[0x32] = 0;
    puVar6[0x33] = 0x40b0;
  }
  else {
    if (DAT_0065723c == (undefined1 *)0x0) {
      puVar3 = (undefined1 *)thunk_FUN_00479a60(0x14);
      if (puVar3 == (undefined1 *)0x0) {
        puVar3 = (undefined1 *)0x0;
      }
      else {
        *puVar3 = 0;
        FUN_004bdac0();
        puVar3[0x10] = 0;
        FUN_004ab050();
      }
      DAT_00657240 = 1;
      DAT_0065723c = puVar3;
    }
    local_4 = *(undefined4 *)(param_1 + 0x54);
    param_3 = (ushort *)(DAT_0065723c + 5);
    iVar4 = 0;
    if (*param_3 != 0) {
      local_c = (int *)(DAT_0065723c + 1);
      do {
        FUN_00475e60(*(int *)(*local_c + iVar4 * 4) + 0x10c);
        cVar1 = FUN_00476000(&param_2);
        if (cVar1 != '\0') {
          FUN_00475e70();
          if ((-1 < iVar4) && (iVar4 < (int)(uint)*param_3)) {
            fVar7 = (float10)FUN_004a9d60(local_4,&DAT_006570dc,&DAT_00657138,0);
            *(float *)(puVar6 + 0x32) = (float)fVar7;
            goto LAB_004a6c9c;
          }
          break;
        }
        FUN_00475e70();
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*param_3);
    }
    puVar6[0x32] = 0;
    puVar6[0x33] = 0;
  }
LAB_004a6c9c:
  puVar6[0xe] = 0;
  puVar6[0xf] = 0x4316;
  puVar6[0x10] = 1;
  puVar6[0x11] = 0;
  puVar6[0x12] = 0x3333;
  puVar6[0x13] = 0x3eb3;
  puVar6[0x14] = 0x3333;
  puVar6[0x15] = 0x3eb3;
  puVar6[0x16] = 0x3333;
  puVar6[0x17] = 0x3eb3;
  puVar6[0x1c] = 0xcccd;
  puVar6[0x1d] = 0x3d4c;
  puVar6[0x1e] = 0x999a;
  puVar6[0x1f] = 0x3f19;
  puVar6[0x20] = 0x999a;
  puVar6[0x21] = 0x3f19;
  puVar6[0x22] = 0x999a;
  puVar6[0x23] = 0x3f19;
  *(undefined4 *)(puVar6 + 0x56) = param_5;
  puVar6[8] = 0;
  puVar6[9] = 0;
  *(undefined1 *)(puVar6 + 0x54) = 1;
  puVar6[0x58] = 0;
  puVar6[0x59] = 0;
  FUN_00475eb0(local_8);
  FUN_0042aa70(*(int *)(puVar6 + 0x2c) + 6);
  FUN_0048e710(param_4);
  puVar5 = (undefined4 *)(*(int *)(param_1 + 0xc) + 0x78);
  puVar6 = puVar6 + 0x3c;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 2;
  }
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return;
}


