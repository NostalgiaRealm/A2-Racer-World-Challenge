
/* ==== FUN_00609790 @ 00609790 ==== 
 * signature: undefined FUN_00609790(void)
 * body: 00609790-00609853
 */

void __thiscall FUN_00609790(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = 0;
  if (*(short *)(param_2[0x3b] + 0x34) != 0) {
    do {
      if (0x1ff < *(ushort *)(param_1 + 0x84) + 0x18) {
        return;
      }
      (**(code **)(*param_2 + 0xb8))(iVar1,&local_30,&local_2c,&local_28);
      uStack_24 = *local_30;
      uStack_20 = local_30[1];
      uStack_1c = local_30[2];
      uStack_18 = *local_2c;
      uStack_14 = local_2c[1];
      uStack_10 = local_2c[2];
      uStack_c = *local_28;
      uStack_8 = local_28[1];
      uStack_4 = local_28[2];
      FUN_00609860(&uStack_24,0);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_2[0x3b] + 0x34));
  }
  return;
}


