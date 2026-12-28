
/* ==== FUN_00445050 @ 00445050 ==== 
 * signature: undefined FUN_00445050(void)
 * body: 00445050-004450c6
 */

void __fastcall FUN_00445050(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 0x44)) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x34) + iVar7 * 4);
      *(undefined4 *)(*(int *)(param_1 + 0x80) + iVar7 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4);
      iVar2 = *(int *)(param_1 + 0x40);
      iVar3 = *(int *)(param_1 + 0x74);
      iVar4 = *(int *)(param_1 + 0x10);
      iVar5 = *(int *)(param_1 + 0x90);
      iVar6 = 0;
      if (0 < *(int *)(param_1 + 0x44)) {
        do {
          *(undefined4 *)(iVar3 + iVar5 * iVar7 * 4 + iVar6 * 4) =
               *(undefined4 *)
                (iVar4 + iVar2 * iVar1 * 4 + *(int *)(*(int *)(param_1 + 0x34) + iVar6 * 4) * 4);
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(param_1 + 0x44));
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(param_1 + 0x44));
  }
  FUN_00445d30();
  return;
}


