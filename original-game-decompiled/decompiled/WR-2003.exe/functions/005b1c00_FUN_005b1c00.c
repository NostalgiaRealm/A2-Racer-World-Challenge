
/* ==== FUN_005b1c00 @ 005b1c00 ==== 
 * signature: undefined FUN_005b1c00(void)
 * body: 005b1c00-005b1c7c
 */

undefined4 * __thiscall
FUN_005b1c00(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined2 param_7,undefined2 param_8,
            undefined4 param_9,undefined4 param_10)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x44);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0057f9d0(param_2,param_3,param_4,param_5,param_6);
    *(undefined2 *)(puVar1 + 0xd) = param_7;
    *puVar1 = &PTR_FUN_0061fc4c;
    *(undefined2 *)(puVar1 + 0xe) = param_8;
    puVar1[0xf] = param_9;
    puVar1[0x10] = param_10;
  }
  FUN_0057e860(puVar1);
  param_1[0x40] = 0;
  *param_1 = &PTR_FUN_0061e968;
  return param_1;
}


