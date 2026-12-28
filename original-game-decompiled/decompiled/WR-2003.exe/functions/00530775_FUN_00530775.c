
/* ==== FUN_00530775 @ 00530775 ==== 
 * signature: undefined FUN_00530775(void)
 * body: 00530775-00530847
 */

void __thiscall FUN_00530775(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  CRect local_14 [16];
  
  *(undefined4 *)(param_1 + 0xe0) = param_2;
  iVar1 = *(int *)(param_1 + 0xe0);
  if (iVar1 == 1) {
    FUN_0053c060();
    FUN_004024e0(*(undefined4 *)(param_1 + 0xe8));
  }
  else if (iVar1 == 2) {
    uVar4 = *(undefined4 *)(param_1 + 0xe4);
    puVar2 = (undefined4 *)CRect::CRect(local_14,0,0,0,0);
    FUN_0053c030(1,*puVar2,puVar2[1],puVar2[2],puVar2[3],uVar4);
    uVar4 = *(undefined4 *)(param_1 + 0xe4);
    uVar3 = 0;
    thunk_FUN_004825b0(0,uVar4);
    FUN_00539930();
    FUN_00539f50();
    FUN_00506dd0(uVar3,uVar4);
  }
  else if (iVar1 == 3) {
    FUN_0051e284();
  }
  return;
}


