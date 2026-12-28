
/* ==== FUN_004782f0 @ 004782f0 ==== 
 * signature: undefined FUN_004782f0(void)
 * body: 004782f0-00478309;0047830b-0047831a
 */

void FUN_004782f0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = DAT_006645ec;
  if (DAT_006645ec != (int *)0x0) {
    iVar4 = 0;
    if ((short)DAT_006645ec[6] != 0) {
      piVar1 = DAT_006645ec + 5;
      do {
        iVar5 = *(int *)(*piVar1 + iVar4 * 4);
        if (*(int *)(iVar5 + 4) < 1) {
          *(undefined4 *)(iVar5 + 8) = 0;
          puVar2 = *(undefined4 **)(*piVar1 + iVar4 * 4);
          if (puVar2 != (undefined4 *)0x0) {
            (**(code **)*puVar2)(1);
          }
          FUN_0047b740(iVar4,1);
        }
        else {
          iVar4 = iVar4 + 1;
        }
      } while (iVar4 < (int)(uint)*(ushort *)(piVar3 + 6));
    }
    FUN_004780a0();
    FUN_0047bb80(piVar3[5],(uint)*(ushort *)((int)piVar3 + 0x1a) << 2);
    *(undefined2 *)(piVar3 + 6) = 0;
    *(undefined2 *)((int)piVar3 + 0x1a) = 0;
    piVar3[5] = 0;
    iVar5 = *piVar3;
    iVar4 = iVar5 + (uint)*(ushort *)(piVar3 + 1) * 4;
    for (; iVar5 != iVar4; iVar5 = iVar5 + 4) {
      FUN_004af240();
    }
    FUN_0047bb80(*piVar3,(uint)*(ushort *)((int)piVar3 + 6) << 2);
    *(undefined2 *)(piVar3 + 1) = 0;
    *(undefined2 *)((int)piVar3 + 6) = 0;
    *piVar3 = 0;
    FUN_00423dd0(piVar3);
    DAT_006645ec = (int *)0x0;
  }
  return;
}


