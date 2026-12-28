
/* ==== FUN_0047a5d0 @ 0047a5d0 ==== 
 * signature: undefined FUN_0047a5d0(void)
 * body: 0047a5d0-0047a697
 */

undefined * __fastcall FUN_0047a5d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(ushort *)(param_1 + 8) != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    iVar3 = 0;
    iVar5 = *(ushort *)(param_1 + 8) - 1;
    do {
      iVar4 = (iVar5 + iVar3) / 2;
      iVar2 = (**(code **)(param_1 + 0x10))
                        (*(undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 4),&stack0x00000004);
      if (iVar2 == 0) {
        if ((-1 < iVar4) && (iVar4 < (int)(uint)*(ushort *)(param_1 + 8))) {
          return (undefined *)(*(int *)(*(int *)(param_1 + 4) + iVar4 * 4) + 4);
        }
        break;
      }
      if ((uint)(-1 < iVar2) * 2 + -1 == (uint)(iVar1 != 0) * 2 + -1) {
        iVar3 = iVar4 + 1;
      }
      else {
        iVar5 = iVar4 + -1;
      }
    } while (iVar3 <= iVar5);
  }
  if ((DAT_006560c8 & 1) == 0) {
    DAT_006560c8 = DAT_006560c8 | 1;
    FUN_00475cf0();
    FUN_00552acd(FUN_0047a6a0);
  }
  return &DAT_006560c4;
}


