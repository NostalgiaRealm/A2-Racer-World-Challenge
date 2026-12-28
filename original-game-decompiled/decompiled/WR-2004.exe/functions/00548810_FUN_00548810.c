
/* ==== FUN_00548810 @ 00548810 ==== 
 * signature: undefined FUN_00548810(void)
 * body: 00548810-00548854
 */

void __thiscall FUN_00548810(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  *(float *)(param_1 + 0x10) = (float)param_2;
  if (*(short *)(param_1 + 0x18) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4);
      if (*(float *)(param_1 + 0x10) < (float)*(int *)(iVar1 + 4)) {
        uVar2 = __ftol();
        *(undefined4 *)(iVar1 + 4) = uVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x18));
  }
  return;
}


