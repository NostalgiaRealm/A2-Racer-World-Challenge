
/* ==== FUN_006017c0 @ 006017c0 ==== 
 * signature: undefined FUN_006017c0(void)
 * body: 006017c0-006017ee
 */

void __thiscall FUN_006017c0(int param_1,uint param_2)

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


