
/* ==== FUN_005dc6b0 @ 005dc6b0 ==== 
 * signature: undefined FUN_005dc6b0(void)
 * body: 005dc6b0-005dc796
 */

/* WARNING: Removing unreachable block (ram,0x005dc769) */

void FUN_005dc6b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + iVar1 * 4);
    iVar4 = 0;
    iVar3 = iVar2;
    if (0 < *(short *)(iVar2 + 0xc)) {
      do {
        iVar3 = iVar3 + 0x10;
        FUN_005dc1b0(iVar2,iVar3,param_2,param_3,param_4);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(short *)(iVar2 + 0xc));
    }
  }
  *param_7 = 0;
  *param_6 = 0;
  *param_8 = 0x3f800000;
  return;
}


