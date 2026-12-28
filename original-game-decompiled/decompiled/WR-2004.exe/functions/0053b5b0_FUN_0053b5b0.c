
/* ==== FUN_0053b5b0 @ 0053b5b0 ==== 
 * signature: undefined FUN_0053b5b0(void)
 * body: 0053b5b0-0053b615
 */

undefined4 * __thiscall
FUN_0053b5b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  FUN_004d1c00(param_2,param_3,param_4,param_5,param_6);
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  param_1[0x22] = 0x3f800000;
  param_1[0x23] = 0x3f800000;
  *param_1 = &PTR_FUN_006106f0;
  return param_1;
}


