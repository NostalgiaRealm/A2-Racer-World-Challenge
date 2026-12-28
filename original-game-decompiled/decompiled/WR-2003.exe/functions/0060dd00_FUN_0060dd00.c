
/* ==== FUN_0060dd00 @ 0060dd00 ==== 
 * signature: undefined FUN_0060dd00(void)
 * body: 0060dd00-0060dd2c
 */

void __thiscall FUN_0060dd00(int param_1,uint param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(param_1 + 0x54);
  iVar3 = 0x20;
  do {
    puVar1 = (uint *)*piVar2;
    if ((puVar1[7] == 0) && (*puVar1 < param_2)) {
      puVar1[7] = 0;
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


