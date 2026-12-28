
/* ==== FUN_00446830 @ 00446830 ==== 
 * signature: undefined FUN_00446830(void)
 * body: 00446830-004468b3
 */

void __fastcall FUN_00446830(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = 0;
  do {
    do {
      iVar5 = iVar1;
      iVar1 = iVar5 + 1;
      if (*(int *)(param_1 + 0x44) <= iVar1) {
        return;
      }
      iVar2 = *(int *)(param_1 + 0x34);
      iVar3 = *(int *)(iVar2 + iVar5 * 4);
      iVar4 = *(int *)(iVar2 + 4 + iVar5 * 4);
    } while (*(float *)(*(int *)(param_1 + 0x1c) + iVar4 * 4) <=
             *(float *)(*(int *)(param_1 + 0x1c) + iVar3 * 4));
    *(int *)(iVar2 + iVar5 * 4) = iVar4;
    *(int *)(*(int *)(param_1 + 0x34) + 4 + iVar5 * 4) = iVar3;
    *(int *)(*(int *)(param_1 + 0x38) + iVar4 * 4) = iVar5;
    *(int *)(*(int *)(param_1 + 0x38) + iVar3 * 4) = iVar1;
    while (0 < iVar5) {
      iVar2 = *(int *)(param_1 + 0x34);
      iVar3 = *(int *)(iVar2 + -4 + iVar5 * 4);
      iVar4 = *(int *)(iVar2 + iVar5 * 4);
      if (*(float *)(*(int *)(param_1 + 0x1c) + iVar4 * 4) <=
          *(float *)(*(int *)(param_1 + 0x1c) + iVar3 * 4)) break;
      *(int *)(iVar2 + iVar5 * 4) = iVar3;
      *(int *)(*(int *)(param_1 + 0x34) + -4 + iVar5 * 4) = iVar4;
      *(int *)(*(int *)(param_1 + 0x38) + iVar3 * 4) = iVar5;
      iVar5 = iVar5 + -1;
      *(int *)(*(int *)(param_1 + 0x38) + iVar4 * 4) = iVar5;
    }
  } while( true );
}


