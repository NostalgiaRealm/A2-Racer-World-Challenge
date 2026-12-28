
/* ==== FUN_00576730 @ 00576730 ==== 
 * signature: undefined FUN_00576730(void)
 * body: 00576730-005767be
 */

void FUN_00576730(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(param_2 + 0xe8);
  puVar2 = (undefined4 *)*param_1;
  if ((puVar2 == (undefined4 *)0x0) || (iVar1 < *(int *)(puVar2[1] + 0xe8))) {
    puVar2 = (undefined4 *)thunk_FUN_00479a60(8);
    puVar2[1] = param_2;
    *puVar2 = *param_1;
    *param_1 = puVar2;
  }
  else if (iVar1 != *(int *)(puVar2[1] + 0xe8)) {
    puVar4 = (undefined4 *)*puVar2;
    puVar3 = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      while (puVar4 = puVar3, *(int *)(puVar4[1] + 0xe8) < iVar1) {
        puVar3 = (undefined4 *)*puVar4;
        puVar2 = puVar4;
        if ((undefined4 *)*puVar4 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)thunk_FUN_00479a60(8);
          puVar2[1] = param_2;
          *puVar2 = 0;
          *puVar4 = puVar2;
          return;
        }
      }
      if (iVar1 == *(int *)(puVar4[1] + 0xe8)) {
        return;
      }
    }
    puVar3 = (undefined4 *)thunk_FUN_00479a60(8);
    puVar3[1] = param_2;
    *puVar3 = puVar4;
    *puVar2 = puVar3;
    return;
  }
  return;
}


