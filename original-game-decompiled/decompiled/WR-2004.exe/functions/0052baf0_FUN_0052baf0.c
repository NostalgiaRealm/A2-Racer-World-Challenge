
/* ==== FUN_0052baf0 @ 0052baf0 ==== 
 * signature: undefined FUN_0052baf0(void)
 * body: 0052baf0-0052bbc2
 */

void __thiscall FUN_0052baf0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  CRect local_14 [16];
  
  *(undefined4 *)(param_1 + 0xe0) = param_2;
  iVar1 = *(int *)(param_1 + 0xe0);
  if (iVar1 == 1) {
    FUN_00536e50();
    FUN_004024a0(*(undefined4 *)(param_1 + 0xe8));
  }
  else if (iVar1 == 2) {
    uVar4 = *(undefined4 *)(param_1 + 0xe4);
    puVar2 = (undefined4 *)CRect::CRect(local_14,0,0,0,0);
    FUN_00536e20(1,*puVar2,puVar2[1],puVar2[2],puVar2[3],uVar4);
    uVar4 = *(undefined4 *)(param_1 + 0xe4);
    uVar3 = 0;
    thunk_FUN_00480530(0,uVar4);
    FUN_00534bc0();
    FUN_00534620();
    FUN_00502230(uVar3,uVar4);
  }
  else if (iVar1 == 3) {
    FUN_005195f1();
  }
  return;
}


