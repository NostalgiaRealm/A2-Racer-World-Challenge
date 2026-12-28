
/* ==== FUN_004adf70 @ 004adf70 ==== 
 * signature: undefined FUN_004adf70(void)
 * body: 004adf70-004adfdf
 */

void __thiscall
FUN_004adf70(int *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (((char)param_1[0x10] != '\0') && (*(char *)((int)param_1 + 0x41) != '\0')) {
    iVar2 = *param_2 * 0x3c;
    puVar3 = (undefined4 *)(param_1[7] + iVar2);
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar3 = (undefined4 *)(param_1[7] + 0x30 + iVar2);
    *puVar3 = *param_4;
    puVar3[1] = param_4[1];
    puVar3[2] = param_4[2];
    puVar3 = (undefined4 *)(param_1[7] + 0x24 + iVar2);
    *puVar3 = *param_5;
    puVar3[1] = param_5[1];
    puVar3[2] = param_5[2];
    (**(code **)(*param_1 + 0x2c))(param_2);
  }
  return;
}


