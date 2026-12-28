
/* ==== FUN_0047c750 @ 0047c750 ==== 
 * signature: undefined FUN_0047c750(void)
 * body: 0047c750-0047c818
 */

undefined * __fastcall FUN_0047c750(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  if (*(ushort *)(param_1 + 8) != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    iVar2 = *(ushort *)(param_1 + 8) - 1;
    local_4 = 0;
    do {
      iVar4 = (local_4 + iVar2) / 2;
      iVar3 = (**(code **)(param_1 + 0x10))
                        (*(undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 4),&stack0x00000004);
      if (iVar3 == 0) {
        if ((-1 < iVar4) && (iVar4 < (int)(uint)*(ushort *)(param_1 + 8))) {
          return (undefined *)(*(int *)(*(int *)(param_1 + 4) + iVar4 * 4) + 4);
        }
        break;
      }
      if (((-1 < iVar3) - 1 & 0xfffffffe) + 1 == (-(uint)(iVar1 != 0) & 2) - 1) {
        local_4 = iVar4 + 1;
      }
      else {
        iVar2 = iVar4 + -1;
      }
    } while (local_4 <= iVar2);
  }
  if ((DAT_006645fc & 1) == 0) {
    DAT_006645fc = DAT_006645fc | 1;
    FUN_00477f20();
    FUN_0055861d(FUN_0047c820);
  }
  return &DAT_006645f8;
}


