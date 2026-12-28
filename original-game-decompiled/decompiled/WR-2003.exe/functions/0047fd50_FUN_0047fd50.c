
/* ==== FUN_0047fd50 @ 0047fd50 ==== 
 * signature: undefined FUN_0047fd50(void)
 * body: 0047fd50-0047fd84
 */

undefined1 __thiscall FUN_0047fd50(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    cVar2 = FUN_00480000(param_2,param_3);
    if (cVar2 != '\0') break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return 1;
}


