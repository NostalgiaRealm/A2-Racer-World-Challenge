
/* ==== FUN_0042a53a @ 0042a53a ==== 
 * signature: undefined __register FUN_0042a53a(int * param_1, int param_2)
 * body: 0042a53a-0042a56d
 */

void FUN_0042a53a(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (((*(byte *)(param_1 + 8) & 0x10) == 0) && (*(short *)(param_2 + 4) != 0x20)) {
    uVar2 = *(undefined4 *)(param_2 + 8);
    piVar1 = FUN_0043a164(param_1);
    uVar2 = FUN_004259c8((int)piVar1,0xb006,(uint)*(ushort *)(param_2 + 4),uVar2);
    *(undefined4 *)(param_2 + 0xc) = uVar2;
  }
  return;
}


