
/* ==== FUN_005b0ab0 @ 005b0ab0 ==== 
 * signature: undefined FUN_005b0ab0(void)
 * body: 005b0ab0-005b0b19
 */

undefined4 * __thiscall
FUN_005b0ab0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x3c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0057f9d0(param_6 + 2,param_2,param_3,param_4,param_5);
    *(short *)(puVar1 + 0xd) = (short)param_6;
    *(short *)(puVar1 + 0xe) = (short)param_6;
    *puVar1 = &PTR_FUN_0061fc00;
  }
  FUN_0057e860(puVar1);
  param_1[0x40] = 0;
  *param_1 = &PTR_FUN_0061fb3c;
  return param_1;
}


