
/* ==== FUN_0045ac50 @ 0045ac50 ==== 
 * signature: undefined FUN_0045ac50(void)
 * body: 0045ac50-0045ac97
 */

undefined4 __thiscall FUN_0045ac50(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = (**(code **)(*param_1 + 4))(param_2);
  puVar1 = *(undefined4 **)(param_1[3] + iVar3 * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    cVar2 = (**(code **)(*param_1 + 8))(param_2,*puVar1);
    if (cVar2 != '\0') break;
    puVar1 = (undefined4 *)puVar1[2];
  }
  *param_2 = puVar1[1];
  return 1;
}


