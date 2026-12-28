
/* ==== FUN_0042da60 @ 0042da60 ==== 
 * signature: undefined FUN_0042da60(void)
 * body: 0042da60-0042db36
 */

float10 __fastcall FUN_0042da60(int param_1)

{
  float10 fVar1;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  FUN_00420090(param_1 + 0x24,local_10);
  FUN_0041fff0(param_1 + 0x14,&local_40);
  FUN_00420090(param_1 + 0x44,local_20);
  FUN_0041fff0(param_1 + 0x34,&local_30);
  FUN_0041ef30(local_10,local_20);
  fVar1 = (float10)FUN_0041edb0(local_50 * local_50 + local_48 * local_48 + local_4c * local_4c);
  return fVar1 * (float10)((local_40 * local_50 + local_4c * local_3c + local_48 * local_38) -
                          (local_30 * local_50 + local_4c * local_2c + local_48 * local_28)) *
         (float10)*(float *)(param_1 + 0x54);
}


