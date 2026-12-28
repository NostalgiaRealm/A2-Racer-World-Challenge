
/* ==== COMCTL32.DLL::ImageList_Write @ 0041d900 ==== 
 * signature: BOOL __stdcall ImageList_Write(HIMAGELIST himl, IStream * pstm)
 * body: 0041d900-0041d905
 * thunk to: COMCTL32.DLL::ImageList_Write
 */

BOOL __stdcall ImageList_Write(HIMAGELIST himl,IStream *pstm)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0041d900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_Write(himl,pstm);
  return BVar1;
}


