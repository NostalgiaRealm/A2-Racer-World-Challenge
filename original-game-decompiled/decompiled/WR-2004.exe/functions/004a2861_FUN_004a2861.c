
/* ==== FUN_004a2861 @ 004a2861 ==== 
 * signature: undefined FUN_004a2861(void)
 * body: 004a2861-004a2863
 */

undefined4 __fastcall FUN_004a2861(undefined4 param_1,char param_2,int param_3)

{
  char *pcVar1;
  int *piVar2;
  uint in_EAX;
  
  pcVar1 = (char *)((CONCAT31((int3)((in_EAX & 0xffffff4a) >> 8),
                              ((byte)(in_EAX & 0xffffff4a) | 0x26) * '\x02') & 0xffffff4a) +
                   0x90909090);
  *pcVar1 = *pcVar1 + param_2 * '\x02' + -1;
  piVar2 = *(int **)(param_3 + 0x34);
  if (((piVar2 != (int *)0x0) && (piVar2[10] != 0)) && (*(char *)(piVar2[10] + 0x41) != '\0')) {
    (**(code **)(*piVar2 + 0x28))();
  }
  return 0;
}


