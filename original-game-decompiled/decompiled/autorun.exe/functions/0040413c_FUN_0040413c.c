
/* ==== FUN_0040413c @ 0040413c ==== 
 * signature: undefined __register FUN_0040413c(UINT param_1)
 * body: 0040413c-00404150
 */

void FUN_0040413c(UINT param_1)

{
  BSTR pOVar1;
  
  if (param_1 != 0) {
    pOVar1 = SysAllocStringLen((OLECHAR *)0x0,param_1);
    if (pOVar1 == (BSTR)0x0) {
      FUN_00402744(1);
      return;
    }
  }
  return;
}


