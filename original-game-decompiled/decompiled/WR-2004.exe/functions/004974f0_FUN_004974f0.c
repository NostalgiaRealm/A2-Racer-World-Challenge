
/* ==== FUN_004974f0 @ 004974f0 ==== 
 * signature: undefined FUN_004974f0(void)
 * body: 004974f0-0049753d
 */

void __fastcall FUN_004974f0(int param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar2 = *(ushort *)(param_1 + 0x10);
  iVar6 = 0;
  if (uVar2 != 0) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0xc) + iVar6 * 4);
      if (iVar4 != 0) {
        uVar3 = *(ushort *)(iVar4 + 0x2c);
        iVar5 = 0;
        if (uVar3 != 0) {
          do {
            iVar1 = iVar5 * 4;
            iVar5 = iVar5 + 1;
            *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x28) + iVar1) + 0x10) = 0;
          } while (iVar5 < (int)(uint)uVar3);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)uVar2);
  }
  return;
}


