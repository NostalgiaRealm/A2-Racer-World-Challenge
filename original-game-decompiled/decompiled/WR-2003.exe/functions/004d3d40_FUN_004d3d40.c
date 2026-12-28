
/* ==== FUN_004d3d40 @ 004d3d40 ==== 
 * signature: undefined FUN_004d3d40(void)
 * body: 004d3d40-004d3d9a
 */

void __thiscall FUN_004d3d40(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *(char *)(param_1 + 0x266) = param_2;
  iVar1 = *(int *)(param_1 + 0x94);
  if (*(char *)(iVar1 + 0x18a) != param_2) {
    iVar4 = 0;
    *(char *)(iVar1 + 0x18a) = param_2;
    if (*(short *)(iVar1 + 0x124) != 0) {
      do {
        iVar2 = *(int *)(*(int *)(iVar1 + 0x120) + iVar4 * 4);
        if (*(int *)(iVar2 + 0x10) == 1) {
          iVar2 = *(int *)(iVar2 + 0x1c);
          iVar3 = 0;
          if (iVar2 != 0) {
            iVar3 = *(int *)(iVar2 + 8);
          }
          *(char *)(iVar3 + 0x3b4) = param_2;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(iVar1 + 0x124));
    }
  }
  return;
}


