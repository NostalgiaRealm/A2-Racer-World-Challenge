
/* ==== FUN_004bc480 @ 004bc480 ==== 
 * signature: undefined FUN_004bc480(void)
 * body: 004bc480-004bc511
 */

void __thiscall FUN_004bc480(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = *(int *)(param_2 + 0x34);
  if ((-1 < *(int *)(iVar1 + 8)) && (*(char *)(iVar1 + 0xc) != '\0')) {
    iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 8) + *(int *)(iVar1 + 8) * 4);
    iVar4 = 0;
    if (*(ushort *)(iVar2 + 0x34) != 0) {
      piVar5 = *(int **)(iVar2 + 0x30);
      do {
        iVar3 = 0;
        if (*piVar5 != 0) {
          iVar3 = *(int *)(*piVar5 + 8);
        }
        if (iVar3 == param_2) goto LAB_004bc4c8;
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(iVar2 + 0x34));
    }
    iVar4 = -1;
LAB_004bc4c8:
    iVar3 = *(int *)(iVar2 + 0x30);
    FUN_004bf3e0(iVar3 + 4 + iVar4 * 4,iVar3 + (uint)*(ushort *)(iVar2 + 0x34) * 4,iVar3 + iVar4 * 4
                );
    iVar4 = *(int *)(iVar2 + 0x30) + (uint)*(ushort *)(iVar2 + 0x34) * 4;
    FUN_004f75e0(iVar4 + -4,iVar4);
    *(short *)(iVar2 + 0x34) = *(short *)(iVar2 + 0x34) + -1;
    *(undefined1 *)(iVar1 + 0xc) = 0;
  }
  FUN_0049d480(param_2,0);
  return;
}


