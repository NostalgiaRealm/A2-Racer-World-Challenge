
/* ==== FUN_005202dd @ 005202dd ==== 
 * signature: undefined FUN_005202dd(void)
 * body: 005202dd-00520362
 */

undefined4 * __thiscall
FUN_005202dd(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined1 local_8 [4];
  
  FUN_00477f50(&DAT_00666404);
  FUN_0051fcbc(local_8);
  FUN_004780a0();
  param_1[0x24] = param_3;
  param_1[0x25] = param_4;
  param_1[0x26] = param_5;
  param_1[0x27] = param_6;
  FUN_00478090(param_2);
  *param_1 = &PTR_FUN_0061b880;
  FUN_00520363();
  return param_1;
}


