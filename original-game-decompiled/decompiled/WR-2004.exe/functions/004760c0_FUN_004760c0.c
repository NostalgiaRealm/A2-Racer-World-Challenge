
/* ==== FUN_004760c0 @ 004760c0 ==== 
 * signature: undefined FUN_004760c0(void)
 * body: 004760c0-00476180
 */

void FUN_004760c0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = DAT_006560b8;
  if (DAT_006560b8 != (int *)0x0) {
    iVar4 = 0;
    if ((short)DAT_006560b8[6] != 0) {
      piVar1 = DAT_006560b8 + 5;
      do {
        iVar5 = *(int *)(*piVar1 + iVar4 * 4);
        if (*(int *)(iVar5 + 4) < 1) {
          *(undefined4 *)(iVar5 + 8) = 0;
          puVar2 = *(undefined4 **)(*piVar1 + iVar4 * 4);
          if (puVar2 != (undefined4 *)0x0) {
            (**(code **)*puVar2)(1);
          }
          FUN_004ddb20(iVar4,1);
        }
        else {
          iVar4 = iVar4 + 1;
        }
      } while (iVar4 < (int)(uint)*(ushort *)(piVar3 + 6));
    }
    FUN_00475e70();
    FUN_00479a20(piVar3[5],(uint)*(ushort *)((int)piVar3 + 0x1a) << 2);
    *(undefined2 *)(piVar3 + 6) = 0;
    *(undefined2 *)((int)piVar3 + 0x1a) = 0;
    piVar3[5] = 0;
    iVar5 = *piVar3;
    iVar4 = iVar5 + (uint)*(ushort *)(piVar3 + 1) * 4;
    for (; iVar5 != iVar4; iVar5 = iVar5 + 4) {
      FUN_0049a1e0();
    }
    FUN_00479a20(*piVar3,(uint)*(ushort *)((int)piVar3 + 6) << 2);
    *(undefined2 *)(piVar3 + 1) = 0;
    *(undefined2 *)((int)piVar3 + 6) = 0;
    *piVar3 = 0;
    thunk_FUN_00479b20(piVar3);
    DAT_006560b8 = (int *)0x0;
  }
  return;
}


