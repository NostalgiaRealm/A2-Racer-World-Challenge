
/* ==== thunk_FUN_0047dd60 @ 0047c740 ==== 
 * signature: undefined thunk_FUN_0047dd60(void)
 * body: 0047c740-0047c744
 * thunk to: FUN_0047dd60
 */

undefined1 __thiscall thunk_FUN_0047dd60(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    cVar2 = FUN_0047e010(param_2,param_3);
    if (cVar2 != '\0') break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return 1;
}


