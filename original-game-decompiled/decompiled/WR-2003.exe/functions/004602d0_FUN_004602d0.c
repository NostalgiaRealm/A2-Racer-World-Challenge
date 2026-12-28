
/* ==== FUN_004602d0 @ 004602d0 ==== 
 * signature: undefined FUN_004602d0(void)
 * body: 004602d0-00460305
 */

undefined4 * __thiscall
FUN_004602d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = param_1;
  uVar2 = param_4;
  FUN_00478090(&param_3);
  FUN_00475aa0(param_2,puVar1,uVar2);
  *param_1 = &PTR_FUN_0061618c;
  FUN_004780a0();
  return param_1;
}


