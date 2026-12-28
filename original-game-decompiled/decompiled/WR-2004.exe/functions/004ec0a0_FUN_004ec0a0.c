
/* ==== FUN_004ec0a0 @ 004ec0a0 ==== 
 * signature: undefined FUN_004ec0a0(void)
 * body: 004ec0a0-004ec10d
 */

void __fastcall FUN_004ec0a0(int *param_1)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  
  cVar5 = (**(code **)(*param_1 + 0x50))();
  if (cVar5 != '\0') {
    uVar2 = *(ushort *)(param_1 + 0x2e);
    iVar6 = 0;
    if (uVar2 != 0) {
      do {
        iVar3 = *(int *)(param_1[0x2d] + iVar6 * 4);
        iVar4 = *(int *)(iVar3 + 0xec);
        cVar5 = (**(code **)(*param_1 + 0x54))
                          (*(undefined2 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0x1c),
                           *(undefined4 *)(param_1[0x2f] + iVar6 * 4));
        if (cVar5 != '\0') {
          pbVar1 = (byte *)(*(int *)(iVar3 + 0xec) + 0x2e);
          *pbVar1 = *pbVar1 | 1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)(uint)uVar2);
    }
  }
  return;
}


