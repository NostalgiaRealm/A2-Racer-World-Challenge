
/* ==== FUN_004b39f0 @ 004b39f0 ==== 
 * signature: undefined FUN_004b39f0(void)
 * body: 004b39f0-004b3a37
 */

undefined4 * FUN_004b39f0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_2 + 0x24);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      puVar2 = (undefined4 *)thunk_FUN_00479a60(8);
      if (puVar2 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      puVar2[1] = param_1;
      *puVar2 = &PTR_FUN_0060cb2c;
      return puVar2;
    }
    if (iVar1 != 2) {
      return (undefined4 *)0x0;
    }
  }
  puVar2 = (undefined4 *)FUN_004b3950(param_1,param_2);
  return puVar2;
}


