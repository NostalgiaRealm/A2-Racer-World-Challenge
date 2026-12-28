
/* ==== FUN_0041e3c0 @ 0041e3c0 ==== 
 * signature: undefined FUN_0041e3c0(void)
 * body: 0041e3c0-0041e40a
 */

void __thiscall
FUN_0041e3c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float param_5,
            undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_5 < *(float *)(param_1 + 0x4c)) {
    *(float *)(param_1 + 0x4c) = param_5;
    *(undefined4 *)(param_1 + 100) = param_3;
    *(undefined4 *)(param_1 + 0x60) = param_2;
    *(float *)(param_1 + 0x6c) = param_5;
    *(undefined4 *)(param_1 + 0x68) = param_4;
    uVar1 = param_6[1];
    uVar2 = param_6[2];
    *(undefined4 *)(param_1 + 0x50) = *param_6;
    *(undefined4 *)(param_1 + 0x54) = uVar1;
    *(undefined4 *)(param_1 + 0x58) = uVar2;
  }
  return;
}


