
/* ==== FUN_005fd470 @ 005fd470 ==== 
 * signature: undefined FUN_005fd470(void)
 * body: 005fd470-005fd4ca
 */

void __thiscall FUN_005fd470(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_2 + 8);
  iVar1 = *(int *)(*(int *)(param_2 + 0x10) + 8);
  iVar3 = 0;
  if (*(short *)(param_2 + 0xc) != 0) {
    do {
      if (0x1ff < *(ushort *)(param_1 + 0x84) + 0x18) {
        return;
      }
      FUN_005fd5a0(iVar1 + *piVar2 * 0xc,0);
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_2 + 0xc));
  }
  return;
}


