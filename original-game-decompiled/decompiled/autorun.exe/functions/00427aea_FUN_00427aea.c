
/* ==== FUN_00427aea @ 00427aea ==== 
 * signature: uint __register FUN_00427aea(uint param_1, int param_2, LPCSTR param_3)
 * body: 00427aea-00427aeb
 */

uint FUN_00427aea(uint param_1,int param_2,LPCSTR param_3)

{
  undefined4 uVar1;
  BOOL BVar2;
  
  if (param_3 != (LPCSTR)0x0) {
    uVar1 = *(undefined4 *)(param_2 + 0x34);
    BVar2 = GetClassInfoA(DAT_0044a4d8,param_3,(LPWNDCLASSA)(param_2 + 0x24));
    if (BVar2 == 0) {
      BVar2 = GetClassInfoA((HINSTANCE)0x0,param_3,(LPWNDCLASSA)(param_2 + 0x24));
      if (BVar2 == 0) {
        BVar2 = GetClassInfoA(*(HINSTANCE *)PTR_DAT_00449b50,param_3,(LPWNDCLASSA)(param_2 + 0x24));
        if (BVar2 == 0) {
          GetClassInfoA(*(HINSTANCE *)(param_2 + 0x34),param_3,(LPWNDCLASSA)(param_2 + 0x24));
        }
      }
    }
    *(undefined4 *)(param_2 + 0x34) = uVar1;
    param_1 = *(uint *)(param_2 + 0x24) & 0xffffbf1f | 3;
    *(uint *)(param_2 + 0x24) = param_1;
  }
  return param_1;
}


