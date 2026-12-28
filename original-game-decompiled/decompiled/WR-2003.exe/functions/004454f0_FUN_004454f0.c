
/* ==== FUN_004454f0 @ 004454f0 ==== 
 * signature: undefined FUN_004454f0(void)
 * body: 004454f0-00445562
 */

void FUN_004454f0(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_4 == 0) {
    param_3 = param_3 + ((int)param_1 - (int)((uint)param_1 & 0xfffffff0) >> 2);
    param_2 = (undefined4 *)((uint)param_2 & 0xfffffff0);
    param_1 = (undefined4 *)((uint)param_1 & 0xfffffff0);
  }
  if (0 < param_3) {
    uVar2 = param_3 + 3U >> 2;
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
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}


