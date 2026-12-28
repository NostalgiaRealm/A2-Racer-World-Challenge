
/* ==== FUN_0040c8a0 @ 0040c8a0 ==== 
 * signature: undefined FUN_0040c8a0(void)
 * body: 0040c8a0-0040c91f
 */

void __thiscall FUN_0040c8a0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      iVar1 = __strcmpi((char *)(*param_2 + 6),
                        (char *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + iVar2 * 4) + 0x28) + 6));
      if (iVar1 == 0) {
        if (*(int *)(*(int *)(param_1 + 8) + iVar2 * 4) != 0) {
          return;
        }
        break;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  local_10 = 0x3f800000;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x3f800000;
  FUN_0040c600(param_2,&local_10);
  return;
}


