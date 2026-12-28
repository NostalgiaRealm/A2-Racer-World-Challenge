
/* ==== FUN_0046f670 @ 0046f670 ==== 
 * signature: undefined FUN_0046f670(void)
 * body: 0046f670-0046f698
 */

int __thiscall FUN_0046f670(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c) + 0xc + (uint)*(byte *)(*param_2 + 6 + param_3) * 0x14;
  if (*(char *)(iVar1 + 0x11) == '\0') {
    iVar1 = *(int *)(param_1 + 0x3c) + 0x28c;
  }
  return iVar1;
}


