
/* ==== FUN_00601650 @ 00601650 ==== 
 * signature: undefined FUN_00601650(void)
 * body: 00601650-00601776
 */

int __thiscall FUN_00601650(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  iVar3 = 0;
  if (*(ushort *)(param_1 + 0x50) != 0) {
    piVar5 = *(int **)(param_1 + 0x4c);
    do {
      if ((*piVar5 != 0) && (*(int *)(*piVar5 + 8) == 0)) {
        return (*(int **)(param_1 + 0x4c))[iVar3];
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x50));
  }
  iVar3 = thunk_FUN_00479a60(0xf8);
  if (iVar3 != 0) {
    param_3 = FUN_005ff7c0(0x80,0x80,param_2,param_3);
    if (param_3 != 0) {
      uVar1 = (uint)*(ushort *)(param_1 + 0x50);
      if ((uint)*(ushort *)(param_1 + 0x52) < uVar1 + 1) {
        uVar4 = uVar1;
        if (uVar1 < 2) {
          uVar4 = 1;
        }
        uVar2 = uVar1 + uVar4;
        if ((uint)DAT_00631b00 < uVar1 + uVar4) {
          uVar2 = (uint)DAT_00631b00;
        }
        iVar3 = FUN_00479990(uVar2 * 4,&param_2);
        if ((iVar3 != 0) && (param_2 != uVar2 * 4)) {
          uVar2 = param_2 >> 2;
        }
        FUN_004796b0(*(int *)(param_1 + 0x4c),
                     *(int *)(param_1 + 0x4c) + (uint)*(ushort *)(param_1 + 0x50) * 4,iVar3);
        FUN_00479a20(*(undefined4 *)(param_1 + 0x4c),(uint)*(ushort *)(param_1 + 0x52) << 2);
        *(int *)(param_1 + 0x4c) = iVar3;
        *(short *)(param_1 + 0x52) = (short)uVar2;
      }
      piVar5 = (int *)(*(int *)(param_1 + 0x4c) + (uint)*(ushort *)(param_1 + 0x50) * 4);
      if (piVar5 != (int *)0x0) {
        *piVar5 = param_3;
      }
      *(short *)(param_1 + 0x50) = *(short *)(param_1 + 0x50) + 1;
    }
    return param_3;
  }
  return 0;
}


