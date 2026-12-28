
/* ==== FUN_004ba1c0 @ 004ba1c0 ==== 
 * signature: undefined FUN_004ba1c0(void)
 * body: 004ba1c0-004ba23a
 */

void __fastcall FUN_004ba1c0(int param_1)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = 0;
  iVar7 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 8) + iVar5 * 4) + 0x44);
      if (((iVar2 != iVar7) && (iVar7 = iVar2, iVar2 != 0)) &&
         (iVar6 = 0, *(short *)(iVar2 + 0xc) != 0)) {
        do {
          iVar3 = *(int *)(*(int *)(iVar2 + 8) + iVar6 * 8);
          iVar4 = 0;
          if (*(short *)(iVar3 + 0x10) != 0) {
            do {
              puVar1 = (ushort *)
                       (*(int *)(*(int *)(*(int *)(iVar3 + 0xc) + iVar4 * 4) + 0xc) + 0x14);
              *puVar1 = *puVar1 | 1;
              iVar4 = iVar4 + 1;
            } while (iVar4 < (int)(uint)*(ushort *)(iVar3 + 0x10));
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)(uint)*(ushort *)(iVar2 + 0xc));
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  return;
}


