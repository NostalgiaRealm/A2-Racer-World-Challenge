
/* ==== FUN_00443d70 @ 00443d70 ==== 
 * signature: undefined FUN_00443d70(void)
 * body: 00443d70-00443ddd
 */

void FUN_00443d70(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_4 == 0) {
    param_3 = param_3 + ((int)param_1 - (int)((uint)param_1 & 0xfffffff0) >> 2);
    param_2 = (undefined4 *)((uint)param_2 & 0xfffffff0);
    param_1 = (undefined4 *)((uint)param_1 & 0xfffffff0);
  }
  if (0 < param_3) {
    iVar2 = (param_3 - 1U >> 2) + 1;
    do {
      uVar1 = *param_1;
      *param_1 = *param_2;
      *param_2 = uVar1;
      uVar1 = param_1[1];
      param_1[1] = param_2[1];
      param_2[1] = uVar1;
      uVar1 = param_1[2];
      param_1[2] = param_2[2];
      param_2[2] = uVar1;
      uVar1 = param_1[3];
      param_1[3] = param_2[3];
      param_2[3] = uVar1;
      param_1 = param_1 + 4;
      param_2 = param_2 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


