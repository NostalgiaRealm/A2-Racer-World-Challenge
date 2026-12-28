
/* ==== FUN_0057a390 @ 0057a390 ==== 
 * signature: undefined FUN_0057a390(void)
 * body: 0057a390-0057a412
 */

void __thiscall FUN_0057a390(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  uVar1 = *(ushort *)(param_1 + 8);
  iVar3 = thunk_FUN_00479a60((uint)uVar1 * 2);
  *param_2 = iVar3;
  iVar3 = thunk_FUN_00479a60((uint)uVar1 * 2);
  *param_3 = iVar3;
  uVar2 = 0;
  if (uVar1 != 0) {
    iVar3 = 0;
    do {
      *(ushort *)(iVar3 + *param_2) = uVar2;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 2;
    } while (uVar2 < uVar1);
  }
  FUN_0057a420(*param_2,param_4,0,uVar1 - 1);
  uVar2 = 0;
  if (uVar1 != 0) {
    iVar3 = 0;
    do {
      *(ushort *)(*param_3 + (uint)*(ushort *)(*param_2 + iVar3) * 2) = uVar2;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 2;
    } while (uVar2 < uVar1);
  }
  return;
}


