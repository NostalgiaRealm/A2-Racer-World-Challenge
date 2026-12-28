
/* ==== FUN_00605f70 @ 00605f70 ==== 
 * signature: undefined FUN_00605f70(void)
 * body: 00605f70-00605fcb
 */

undefined4 * __thiscall FUN_00605f70(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x158);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00606350(param_2,param_1);
    FUN_0046f470(param_2);
    *(undefined1 *)(puVar1 + 0x51) = 0;
    puVar1[0x52] = 0x3f800000;
    *(undefined1 *)(puVar1 + 0x53) = 0;
    *puVar1 = &PTR_FUN_00614824;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


