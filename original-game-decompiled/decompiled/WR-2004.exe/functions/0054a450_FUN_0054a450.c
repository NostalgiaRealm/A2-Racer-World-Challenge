
/* ==== FUN_0054a450 @ 0054a450 ==== 
 * signature: undefined FUN_0054a450(void)
 * body: 0054a450-0054a5b9
 */

void __thiscall FUN_0054a450(int param_1,int param_2)

{
  int iVar1;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (-1 < *(int *)(param_1 + 0xa4)) {
    if (*(float *)(param_2 + 4) != 0.0) {
      local_48 = 1.0 / *(float *)(*(int *)(*(int *)(param_2 + 0xc) + 0x5c) + 0x24);
      iVar1 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
      local_40 = local_48 * *(float *)(iVar1 + 0x8c);
      local_44 = local_48 * *(float *)(iVar1 + 0x88);
      local_48 = local_48 * *(float *)(iVar1 + 0x84);
      local_34 = 1.0 / *(float *)(param_2 + 4);
      local_3c = (local_48 - *(float *)(param_1 + 0xac)) * local_34;
      local_38 = (local_44 - *(float *)(param_1 + 0xb0)) * local_34;
      local_34 = (local_40 - *(float *)(param_1 + 0xb4)) * local_34;
      *(float *)(param_1 + 0xac) = local_48;
      *(float *)(param_1 + 0xb0) = local_44;
      *(float *)(param_1 + 0xb4) = local_40;
      iVar1 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
      local_24 = *(undefined4 *)(iVar1 + 0x14c);
      local_18 = *(undefined4 *)(iVar1 + 0x150);
      local_c = *(undefined4 *)(iVar1 + 0x154);
      local_20 = *(undefined4 *)(iVar1 + 0x134);
      local_14 = *(undefined4 *)(iVar1 + 0x138);
      local_8 = *(undefined4 *)(iVar1 + 0x13c);
      local_1c = *(undefined4 *)(iVar1 + 0x140);
      local_10 = *(undefined4 *)(iVar1 + 0x144);
      local_4 = *(undefined4 *)(iVar1 + 0x148);
      local_30 = local_3c;
      local_2c = local_38;
      local_28 = local_34;
      if (DAT_0065724c == 0) {
        FUN_004acff0();
      }
      FUN_004adf70(param_1 + 0xa4,&local_24,&local_48,&local_30);
    }
  }
  return;
}


