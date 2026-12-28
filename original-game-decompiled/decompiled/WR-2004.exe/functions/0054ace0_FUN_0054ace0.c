
/* ==== FUN_0054ace0 @ 0054ace0 ==== 
 * signature: undefined FUN_0054ace0(void)
 * body: 0054ace0-0054ad1a
 */

undefined4 __thiscall FUN_0054ace0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0054e280(param_2,&param_2);
  if (((char)param_2 != '\0') && (-1 < iVar1)) {
    return *(undefined4 *)
            (*(int *)(param_1 + 0x34) + *(int *)(*(int *)(param_1 + 0x3c) + iVar1 * 8) * 4);
  }
  return 0;
}


