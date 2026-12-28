
/* ==== FUN_004df200 @ 004df200 ==== 
 * signature: undefined FUN_004df200(void)
 * body: 004df200-004df2f4
 */

void __thiscall FUN_004df200(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  
  bVar3 = *(int *)(DAT_006658c0 + 0x38) <= param_2;
  uVar4 = (uint)bVar3;
  if (*(uint *)(param_1 + 0x38) != uVar4) {
    *(uint *)(param_1 + 0x38) = uVar4;
    iVar1 = *(int *)(*(int *)(param_1 + 0x34) + 0x94);
    iVar5 = 0;
    if (*(short *)(iVar1 + 0x1ac) != 0) {
      do {
        iVar2 = *(int *)(*(int *)(iVar1 + 0x1a8) + iVar5 * 4);
        if (bVar3) {
          *(undefined1 *)(iVar2 + 0xe4) = 1;
        }
        else {
          *(undefined1 *)(iVar2 + 0xe4) = 0;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*(ushort *)(iVar1 + 0x1ac));
    }
  }
  bVar3 = *(int *)(DAT_006658c0 + 0x34) <= param_2;
  uVar4 = (uint)bVar3;
  if (*(uint *)(param_1 + 0x3c) != uVar4) {
    *(uint *)(param_1 + 0x3c) = uVar4;
    iVar1 = *(int *)(param_1 + 0x60);
    if (iVar1 != 0) {
      if (bVar3) {
        *(ushort *)(iVar1 + 0x14) = *(ushort *)(iVar1 + 0x14) & 0xfffe;
      }
      else {
        *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
      }
    }
  }
  uVar4 = (uint)(*(int *)(DAT_006658c0 + 0x28) <= param_2);
  if (*(uint *)(param_1 + 0x58) != uVar4) {
    *(uint *)(param_1 + 0x58) = uVar4;
  }
  uVar4 = (uint)(*(int *)(DAT_006658c0 + 0x2c) <= param_2);
  if (*(uint *)(param_1 + 0x44) != uVar4) {
    *(uint *)(param_1 + 0x44) = uVar4;
  }
  uVar4 = (uint)(*(int *)(DAT_006658c0 + 0x40) <= param_2);
  if (*(uint *)(param_1 + 0x50) != uVar4) {
    *(uint *)(param_1 + 0x50) = uVar4;
  }
  return;
}


