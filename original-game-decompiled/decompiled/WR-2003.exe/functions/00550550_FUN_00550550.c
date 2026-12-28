
/* ==== FUN_00550550 @ 00550550 ==== 
 * signature: undefined FUN_00550550(void)
 * body: 00550550-0055058a
 */

undefined4 __thiscall FUN_00550550(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00553b60(param_2,&param_2);
  if (((char)param_2 != '\0') && (-1 < iVar1)) {
    return *(undefined4 *)
            (*(int *)(param_1 + 0x34) + *(int *)(*(int *)(param_1 + 0x3c) + iVar1 * 8) * 4);
  }
  return 0;
}


