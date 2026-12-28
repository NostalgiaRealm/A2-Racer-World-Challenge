
/* ==== FUN_00407650 @ 00407650 ==== 
 * signature: undefined FUN_00407650(void)
 * body: 00407650-0040777a
 */

void __fastcall FUN_00407650(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_1c;
  undefined4 local_14;
  
  cVar4 = FUN_004e2000();
  if (cVar4 == '\0') {
    cVar4 = FUN_004e2000();
    if ((cVar4 == '\0') &&
       (iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x70) + 8) + 0x300),
       iVar1 != *(int *)(param_1 + 0x6c))) {
      uVar7 = *(undefined4 *)(param_1 + 0x10);
      if (*(char *)(param_1 + 0x48) == '\0') {
        local_1c = *(undefined4 *)(param_1 + 0x38);
      }
      else {
        local_1c = 0;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x34);
      uVar6 = 0;
      uVar5 = thunk_FUN_004825b0(0,uVar7);
      FUN_00406e30(uVar2,local_1c,uVar5,uVar6,uVar7);
      iVar3 = *(int *)(*(int *)(param_1 + 0x74) + 8);
      if (*(char *)(iVar3 + 0x90) != '\0') {
        *(undefined1 *)(iVar3 + 0x90) = 0;
        FUN_00543c00();
        iVar3 = *(int *)(*(int *)(param_1 + 0x70) + 8);
        if (*(char *)(iVar3 + 0x364) == '\0') {
          if (*(int *)(param_1 + 0x6c) == *(int *)(iVar3 + 0x328)) {
            FUN_00543b40();
          }
          else {
            FUN_00543c60();
          }
          FUN_00543bb0(local_14);
          FUN_00543be0(local_14);
          *(int *)(param_1 + 0x6c) = iVar1;
          return;
        }
        FUN_00543bb0(local_14);
        *(int *)(param_1 + 0x6c) = iVar1;
        return;
      }
      FUN_00543be0(local_14);
      *(int *)(param_1 + 0x6c) = iVar1;
    }
  }
  return;
}


