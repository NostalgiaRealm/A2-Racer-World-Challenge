
/* ==== FUN_0047c430 @ 0047c430 ==== 
 * signature: undefined FUN_0047c430(void)
 * body: 0047c430-0047c4b7
 */

void __fastcall FUN_0047c430(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_006178dc;
  iVar2 = 0;
  if (*(short *)(param_1 + 2) != 0) {
    do {
      iVar1 = *(int *)(param_1[1] + iVar2 * 4);
      if (iVar1 != 0) {
        FUN_004780a0();
        FUN_00423dd0(iVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 2));
  }
  FUN_0047bb80(param_1[1],(uint)*(ushort *)((int)param_1 + 10) << 2);
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = 0;
  FUN_0047bb80(0,0);
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = 0;
  return;
}


