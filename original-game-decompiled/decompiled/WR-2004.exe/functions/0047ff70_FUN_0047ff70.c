
/* ==== FUN_0047ff70 @ 0047ff70 ==== 
 * signature: undefined FUN_0047ff70(void)
 * body: 0047ff70-0048009c
 */

uint __fastcall FUN_0047ff70(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int *local_4;
  
  if (param_1[0x33] != 1) {
    param_1[0x33] = 1;
  }
  local_4 = param_1;
  FUN_004808d0();
  uVar2 = FUN_004800a0(&local_4);
  uVar2 = FUN_00476210(uVar2);
  FUN_00475e70();
  uVar3 = (**(code **)(*param_1 + 0xb0))(uVar2);
  if ((char)uVar3 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0xa8))();
    if ((char)uVar3 != '\0') {
      if (param_1[0x33] != 2) {
        param_1[0x33] = 2;
      }
      uVar3 = FUN_0045bb10();
      if ((char)uVar3 == '\0') {
        return uVar3;
      }
      if (param_1[0x33] != 3) {
        param_1[0x33] = 3;
      }
      (**(code **)(*param_1 + 0xa4))(param_1 + 0x36);
      puVar4 = (undefined1 *)thunk_FUN_00479a60(0x2c);
      if (puVar4 == (undefined1 *)0x0) {
        puVar4 = (undefined1 *)0x0;
      }
      else {
        iVar1 = param_1[2];
        *puVar4 = 0;
        puVar4[1] = 1;
        *(int *)(puVar4 + 4) = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
        *(undefined4 *)(puVar4 + 8) = 0;
        FUN_004bf0d0(0);
        FUN_004bf0d0(0);
        *(undefined4 *)(puVar4 + 0x14) = 0;
        *(undefined4 *)(puVar4 + 0x18) = 0;
        *(undefined4 *)(puVar4 + 0x1c) = 0;
      }
      param_1[0x59] = (int)puVar4;
      uVar3 = (**(code **)(*param_1 + 0xac))();
      if ((char)uVar3 == '\0') {
        return uVar3;
      }
      if (param_1[0x33] != 4) {
        param_1[0x33] = 4;
      }
      return 1;
    }
  }
  return uVar3 & 0xffffff00;
}


