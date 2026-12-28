
/* ==== FUN_0057f500 @ 0057f500 ==== 
 * signature: undefined FUN_0057f500(void)
 * body: 0057f500-0057f54c
 */

void FUN_0057f500(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 != (int *)0x0) {
    iVar2 = thunk_FUN_00479a60(8);
    *param_2 = iVar2;
    *(int *)(iVar2 + 4) = param_1[1];
    iVar2 = *param_1;
    puVar1 = (undefined4 *)*param_2;
    while (iVar2 != 0) {
      puVar3 = (undefined4 *)thunk_FUN_00479a60(8);
      *puVar1 = puVar3;
      param_1 = (int *)*param_1;
      puVar3[1] = param_1[1];
      puVar1 = puVar3;
      iVar2 = *param_1;
    }
    *puVar1 = 0;
  }
  return;
}


