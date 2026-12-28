
/* ==== FUN_00475260 @ 00475260 ==== 
 * signature: undefined FUN_00475260(void)
 * body: 00475260-0047532e
 */

int * __thiscall FUN_00475260(int *param_1,undefined4 *param_2,uint param_3)

{
  ushort uVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  psVar2 = (short *)*param_1;
  uVar4 = (uint)(ushort)psVar2[1];
  if ((uVar4 + param_3 + 1 <= (uint)(ushort)psVar2[2]) && (*psVar2 == 1)) {
    FUN_00554230(uVar4 + 6 + (int)psVar2,param_2,param_3);
    *(short *)(*param_1 + 2) = *(short *)(*param_1 + 2) + (short)param_3;
    *(undefined1 *)(*(ushort *)(*param_1 + 2) + 6 + *param_1) = 0;
    return param_1;
  }
  iVar3 = FUN_004751e0(psVar2 + 3,uVar4 + param_3,uVar4);
  puVar5 = (undefined4 *)(*(ushort *)(iVar3 + 2) + 6 + iVar3);
  for (uVar4 = param_3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar5 = *param_2;
    param_2 = param_2 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar4 = param_3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  *(short *)(iVar3 + 2) = *(short *)(iVar3 + 2) + (short)param_3;
  *(undefined1 *)(*(ushort *)(iVar3 + 2) + 6 + iVar3) = 0;
  *(short *)*param_1 = *(short *)*param_1 + -1;
  if (*(short *)*param_1 == 0) {
    uVar1 = ((short *)*param_1)[2];
    if (DAT_006560c0 == 0) {
      FUN_00479960();
    }
    FUN_00479a20(*param_1,uVar1 + 6);
  }
  *param_1 = iVar3;
  return param_1;
}


