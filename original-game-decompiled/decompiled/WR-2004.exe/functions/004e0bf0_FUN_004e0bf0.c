
/* ==== FUN_004e0bf0 @ 004e0bf0 ==== 
 * signature: undefined FUN_004e0bf0(void)
 * body: 004e0bf0-004e0d5a
 */

int __thiscall FUN_004e0bf0(int param_1,int param_2)

{
  byte *pbVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((param_2 < 0) || (3 < param_2)) {
    param_2 = 0;
  }
  if (*(int *)(param_1 + 0x58 + param_2 * 4) == 0) {
    puVar4 = (undefined4 *)FUN_004799e0(0x20);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_00407b90();
      *puVar4 = &PTR_FUN_00608870;
      FUN_0045e3b0(0,0);
      FUN_00407b60(6,0xf,1);
      FUN_00407b60(7,0xf,5);
      FUN_0045e3b0(0,9);
      FUN_00407b60(0,7,10);
      *(undefined1 *)(puVar4 + 6) = 0;
      puVar4[7] = 1;
    }
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    if (*(int *)(param_1 + 0x58 + param_2 * 4) != 0) {
      FUN_00401960();
    }
    *(undefined4 **)(param_1 + 0x58 + param_2 * 4) = puVar4;
    FUN_0045e3b0(0,0xd);
    *(undefined4 *)(*(int *)(param_1 + 0x58 + param_2 * 4) + 0x1c) = 2;
    FUN_0045e3b0(1,9);
    *(undefined1 *)(*(int *)(param_1 + 0x58 + param_2 * 4) + 0x18) = 0;
    FUN_00407b60(4,7,10);
    FUN_0045e3b0(1,0);
    iVar3 = *(int *)(param_1 + 0x58 + param_2 * 4);
    *(ushort *)(iVar3 + 0x14) = *(ushort *)(iVar3 + 0x14) & 0xffed | 0xc;
    iVar3 = *(int *)(param_1 + 0x58 + param_2 * 4);
    *(ushort *)(iVar3 + 0x14) = *(ushort *)(iVar3 + 0x14) & 0xfeff | 0xe0;
    if (param_2 != 1) {
      if (param_2 == 2) {
        pbVar1 = (byte *)(*(int *)(param_1 + 0x60) + 0x14);
        *pbVar1 = *pbVar1 & 0xfe;
        pbVar1 = (byte *)(*(int *)(param_1 + 0x60) + 0x15);
        *pbVar1 = *pbVar1 | 0x20;
        return *(int *)(param_1 + 0x60);
      }
      iVar3 = *(int *)(param_1 + 0x58 + param_2 * 4);
      if (param_2 != 3) {
        return iVar3;
      }
      pbVar1 = (byte *)(iVar3 + 0x15);
      *pbVar1 = *pbVar1 | 0x20;
      return *(int *)(param_1 + 100);
    }
    puVar2 = (ushort *)(*(int *)(param_1 + 0x5c) + 0x14);
    *puVar2 = *puVar2 & 0xfe1f;
  }
  return *(int *)(param_1 + 0x58 + param_2 * 4);
}


