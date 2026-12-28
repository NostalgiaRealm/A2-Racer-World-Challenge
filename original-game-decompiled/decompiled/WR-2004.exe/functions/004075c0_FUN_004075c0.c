
/* ==== FUN_004075c0 @ 004075c0 ==== 
 * signature: undefined FUN_004075c0(void)
 * body: 004075c0-004076ea
 */

void __fastcall FUN_004075c0(int param_1)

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
  
  cVar4 = FUN_004bfd70();
  if (cVar4 == '\0') {
    cVar4 = FUN_004bfd70();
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
      uVar5 = thunk_FUN_00480530(0,uVar7);
      FUN_00406db0(uVar2,local_1c,uVar5,uVar6,uVar7);
      iVar3 = *(int *)(*(int *)(param_1 + 0x74) + 8);
      if (*(char *)(iVar3 + 0x90) != '\0') {
        *(undefined1 *)(iVar3 + 0x90) = 0;
        FUN_0053e530();
        iVar3 = *(int *)(*(int *)(param_1 + 0x70) + 8);
        if (*(char *)(iVar3 + 0x364) == '\0') {
          if (*(int *)(param_1 + 0x6c) == *(int *)(iVar3 + 0x328)) {
            FUN_0053e470();
          }
          else {
            FUN_0053e590();
          }
          FUN_0053e4e0(local_14);
          FUN_0053e510(local_14);
          *(int *)(param_1 + 0x6c) = iVar1;
          return;
        }
        FUN_0053e4e0(local_14);
        *(int *)(param_1 + 0x6c) = iVar1;
        return;
      }
      FUN_0053e510(local_14);
      *(int *)(param_1 + 0x6c) = iVar1;
    }
  }
  return;
}


