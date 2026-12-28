
/* ==== FUN_0047dda0 @ 0047dda0 ==== 
 * signature: undefined FUN_0047dda0(void)
 * body: 0047dda0-0047ddeb
 */

undefined4 FUN_0047dda0(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_0047e070(param_1,param_2);
  if (cVar2 == '\0') {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 4);
    while( true ) {
      if (iVar1 == 0) {
        return 0;
      }
      cVar2 = FUN_0047e010(param_1,param_2);
      if (cVar2 != '\0') break;
      iVar1 = *(int *)(iVar1 + 4);
    }
  }
  return 1;
}


