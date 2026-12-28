
/* ==== FUN_0040d1c0 @ 0040d1c0 ==== 
 * signature: undefined FUN_0040d1c0(void)
 * body: 0040d1c0-0040d312
 */

int __thiscall FUN_0040d1c0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0;
  if (*param_1 == 0) {
    puVar1 = (undefined4 *)FUN_00479a60(0x14);
    bVar5 = puVar1 == (undefined4 *)0x0;
    if (bVar5) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_00475d20(&PTR_DAT_0062c5ec);
      FUN_004012e0();
      FUN_004bdac0();
      FUN_00475e60(local_18);
      *puVar1 = &PTR_FUN_00608a44;
      puVar1[1] = puVar1[1] + 1;
    }
    if (*param_1 != 0) {
      FUN_00401e10();
    }
    *param_1 = (int)puVar1;
    if (!bVar5) {
      FUN_00475e70();
    }
  }
  iVar3 = *param_1;
  iVar4 = 0;
  if ((char)param_1[3] != '\0') {
    if (*(short *)(iVar3 + 0xc) != 0) {
      do {
        iVar2 = __strcmpi((char *)(*param_2 + 6),
                          (char *)(*(int *)(*(int *)(*(int *)(iVar3 + 8) + iVar4 * 4) + 0x28) + 6));
        if (iVar2 == 0) {
          return *(int *)(*(int *)(iVar3 + 8) + iVar4 * 4);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(iVar3 + 0xc));
    }
    return 0;
  }
  if (*(short *)(iVar3 + 0xc) != 0) {
    do {
      iVar2 = __strcmpi((char *)(*param_2 + 6),
                        (char *)(*(int *)(*(int *)(*(int *)(iVar3 + 8) + iVar4 * 4) + 0x28) + 6));
      if (iVar2 == 0) {
        iVar3 = *(int *)(*(int *)(iVar3 + 8) + iVar4 * 4);
        if (iVar3 != 0) {
          return iVar3;
        }
        break;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(iVar3 + 0xc));
  }
  local_14 = 0x3f800000;
  local_10 = 0;
  local_c = 0;
  local_8 = 0x3f800000;
  iVar3 = FUN_0040c600(param_2,&local_14);
  return iVar3;
}


