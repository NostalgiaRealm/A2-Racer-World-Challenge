
/* ==== FUN_005121a0 @ 005121a0 ==== 
 * signature: undefined FUN_005121a0(void)
 * body: 005121a0-005121e5
 */

void __fastcall FUN_005121a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00490840();
  iVar2 = FUN_00490850();
  if ((((**(byte **)(*(int *)(iVar1 + 0x10) + 0x98) & 0xc) == 0) &&
      ((**(byte **)(*(int *)(iVar2 + 0x10) + 0x98) & 0xc) == 0)) &&
     (*(int *)(iVar1 + 0x34) == param_1)) {
    *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
  }
  return;
}


