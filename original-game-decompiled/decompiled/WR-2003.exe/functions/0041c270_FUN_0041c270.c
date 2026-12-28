
/* ==== FUN_0041c270 @ 0041c270 ==== 
 * signature: undefined FUN_0041c270(void)
 * body: 0041c270-0041c392
 */

uint FUN_0041c270(int *param_1,undefined4 param_2,undefined1 *param_3,code *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = (uint)*(ushort *)(param_1 + 1);
  if (uVar5 == 0) {
    *param_3 = 0;
    return 0;
  }
  iVar1 = *param_1;
  uVar6 = uVar5 - 1;
  iVar4 = 0;
  iVar3 = (-(uint)((~(byte)param_1[2] & 1) != 0) & 2) - 1;
  if (8 < *(ushort *)(param_1 + 1)) {
    iVar4 = (*param_4)(iVar1,param_2);
    if (iVar4 == 0) {
      *param_3 = 1;
      return 0;
    }
    if (iVar4 != iVar3) {
      *param_3 = 0;
      return 0;
    }
    iVar4 = 1;
    iVar2 = (*param_4)(iVar1 + uVar6 * 4,param_2);
    if (iVar2 == 0) {
      *param_3 = 1;
      return uVar6;
    }
    if (iVar2 == iVar3) {
      *param_3 = 0;
      return uVar5;
    }
    uVar6 = uVar5 - 2;
  }
  uVar5 = (int)(uVar6 + iVar4) / 2;
  iVar2 = (*param_4)(iVar1 + uVar5 * 4,param_2);
  while( true ) {
    if (iVar2 == 0) {
      *param_3 = 1;
      return uVar5;
    }
    if (iVar2 == iVar3) {
      iVar4 = uVar5 + 1;
    }
    else {
      uVar6 = uVar5 - 1;
    }
    if ((int)uVar6 < iVar4) break;
    uVar5 = (int)(uVar6 + iVar4) / 2;
    iVar2 = (*param_4)(iVar1 + uVar5 * 4,param_2);
  }
  *param_3 = 0;
  uVar6 = uVar5 + 1;
  if (iVar2 != iVar3) {
    uVar6 = uVar5;
  }
  return uVar6;
}


