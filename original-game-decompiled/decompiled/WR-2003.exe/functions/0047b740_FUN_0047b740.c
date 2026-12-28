
/* ==== FUN_0047b740 @ 0047b740 ==== 
 * signature: undefined FUN_0047b740(void)
 * body: 0047b740-0047b798
 */

void __thiscall FUN_0047b740(int *param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_3 != 0) {
    iVar2 = *param_1;
    uVar1 = *(ushort *)(param_1 + 1);
    puVar4 = (undefined4 *)(iVar2 + param_2 * 4);
    for (puVar3 = (undefined4 *)(iVar2 + (param_2 + param_3) * 4);
        puVar3 != (undefined4 *)(iVar2 + (uint)uVar1 * 4); puVar3 = puVar3 + 1) {
      *puVar4 = *puVar3;
      puVar4 = puVar4 + 1;
    }
    *(short *)(param_1 + 1) = (short)param_1[1] - (short)param_3;
  }
  return;
}


