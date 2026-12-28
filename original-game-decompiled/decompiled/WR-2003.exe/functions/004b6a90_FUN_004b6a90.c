
/* ==== FUN_004b6a90 @ 004b6a90 ==== 
 * signature: undefined FUN_004b6a90(void)
 * body: 004b6a90-004b6adb
 */

undefined4 * FUN_004b6a90(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_2 + 0x24);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      puVar2 = (undefined4 *)FUN_00423d90(8);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = param_1;
        *puVar2 = &PTR_FUN_00618b3c;
        return puVar2;
      }
      return (undefined4 *)0x0;
    }
    if (iVar1 != 2) {
      return (undefined4 *)0x0;
    }
  }
  puVar2 = (undefined4 *)FUN_004b69f0(param_1,param_2);
  return puVar2;
}


