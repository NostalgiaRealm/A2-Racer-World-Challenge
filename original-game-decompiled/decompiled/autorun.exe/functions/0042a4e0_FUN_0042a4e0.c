
/* ==== FUN_0042a4e0 @ 0042a4e0 ==== 
 * signature: undefined __register FUN_0042a4e0(int * param_1, int param_2, undefined4 param_3)
 * body: 0042a4e0-0042a539
 */

void FUN_0042a4e0(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  *(undefined4 *)(param_2 + 0xc) = 1;
  bVar1 = FUN_0042a2d4(param_1,param_2,param_3);
  if (bVar1) {
    return;
  }
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    iVar2 = FUN_004259c8((int)param_1,0xb02e,(uint)*(ushort *)(param_2 + 4),param_1);
    if (iVar2 != 0) {
      return;
    }
    uVar4 = *(undefined4 *)(param_2 + 8);
    piVar3 = FUN_0043a164(param_1);
    iVar2 = FUN_004259c8((int)piVar3,0xb005,(uint)*(ushort *)(param_2 + 4),uVar4);
    if (iVar2 != 0) {
      return;
    }
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  return;
}


