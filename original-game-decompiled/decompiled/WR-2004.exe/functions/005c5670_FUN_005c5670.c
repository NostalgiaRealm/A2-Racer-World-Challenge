
/* ==== FUN_005c5670 @ 005c5670 ==== 
 * signature: undefined FUN_005c5670(void)
 * body: 005c5670-005c56f7
 */

undefined4 __thiscall FUN_005c5670(int param_1,int param_2)

{
  short *psVar1;
  undefined4 uVar2;
  short sVar3;
  
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  if (*(uint *)(param_1 + 0x24) <= (uint)(param_2 * 6)) {
    thunk_FUN_00479b20(uVar2);
    psVar1 = (short *)thunk_FUN_00479a60(param_2 * 0xc);
    sVar3 = 0;
    *(short **)(param_1 + 0x28) = psVar1;
    if (psVar1 == (short *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    else {
      *(int *)(param_1 + 0x24) = param_2 * 6;
      if (param_2 != 0) {
        do {
          *psVar1 = sVar3;
          psVar1[1] = sVar3 + 1;
          psVar1[2] = sVar3 + 2;
          psVar1[3] = sVar3;
          psVar1[4] = sVar3 + 2;
          psVar1[5] = sVar3 + 3;
          psVar1 = psVar1 + 6;
          sVar3 = sVar3 + 4;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
        return *(undefined4 *)(param_1 + 0x28);
      }
    }
    uVar2 = *(undefined4 *)(param_1 + 0x28);
  }
  return uVar2;
}


