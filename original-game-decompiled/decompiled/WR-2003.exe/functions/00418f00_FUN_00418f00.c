
/* ==== FUN_00418f00 @ 00418f00 ==== 
 * signature: undefined FUN_00418f00(void)
 * body: 00418f00-0041907f
 */

void __fastcall FUN_00418f00(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  local_4 = param_1;
  if (*(int *)(param_1 + 0x2c) == 0) {
    puVar2 = (undefined4 *)FUN_0047bbc0(0x44);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x24);
      FUN_00477f50(s_AppSubStateGamePlay_0063af2c);
      FUN_00504700(&local_4,5);
      FUN_004780a0();
      puVar2[8] = 0;
      puVar2[9] = uVar1;
      puVar2[10] = 0;
      *(undefined1 *)(puVar2 + 0xb) = 0;
      iVar4 = 2;
      do {
        FUN_00418ef0();
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      *puVar2 = &PTR_FUN_00614d3c;
    }
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
    iVar4 = *(int *)(param_1 + 0x2c);
    if ((iVar4 != 0) && (iVar3 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar3, iVar3 == 0))
    {
      FUN_004f4230();
    }
    *(undefined4 **)(param_1 + 0x2c) = puVar2;
    if (puVar2[10] == 0) {
      iVar4 = FUN_0047bbc0(0xfc);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_00525b27(1);
      }
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      if (puVar2[10] != 0) {
        FUN_00401e50();
      }
      puVar2[10] = iVar4;
      FUN_00525d7e();
    }
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar4 = FUN_0047bbc0(0x50);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00415760(6,*(undefined4 *)(param_1 + 0x24));
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x30);
    if (((puVar2 != (undefined4 *)0x0) &&
        (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
       (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
    *(int *)(param_1 + 0x30) = iVar4;
    FUN_00416760();
  }
  thunk_FUN_004825b0();
  if (DAT_006645ec == 0) {
    iVar4 = FUN_0047bbc0(0x20);
    if (iVar4 != 0) {
      DAT_006645ec = FUN_004784c0();
      FUN_00478500();
      return;
    }
    DAT_006645ec = 0;
  }
  FUN_00478500();
  return;
}


