
/* ==== FUN_005a9250 @ 005a9250 ==== 
 * signature: undefined FUN_005a9250(void)
 * body: 005a9250-005a92b9
 */

undefined4 * __thiscall
FUN_005a9250(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x3c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0057a090(param_6 + 2,param_2,param_3,param_4,param_5);
    *(short *)(puVar1 + 0xd) = (short)param_6;
    *(short *)(puVar1 + 0xe) = (short)param_6;
    *puVar1 = &PTR_FUN_00613d1c;
  }
  FUN_00579010(puVar1);
  param_1[0x40] = 0;
  *param_1 = &PTR_FUN_00613c54;
  return param_1;
}


